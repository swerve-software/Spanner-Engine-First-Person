#pragma once

#include <memory>
#include <string>
#include <vector>

#include "Component.h"

class GameObject 
{
public:
  std::string name;
  std::vector<std::unique_ptr<Component>> components;

  template <typename T>
  T* AddComponent()
  {
    std::unique_ptr<T> component = std::make_unique<T>();

    T* result = component.get();

    component->gameObject = this;
    components.push_back(std::move(component));

    result->Awake(); // Awake
    return result;
  }
  template <typename T>
  bool DelComponent()
  {
    for (size_t i = 0; i < components.size(); i++)
    {
      T* component = dynamic_cast<T*>(components[i].get());

      if (component != nullptr)
      {
        components[i]->OnDestroy();
        components.erase(components.begin() + i);
        return true;
      }
    }
    return false;
  }
  template <typename T> 
  T* GetComponent()
  {
    for (size_t i = 0; i < components.size(); i++)
    {
      Component* component = components[i].get();

      T* result = dynamic_cast<T*>(component);

      if (result != nullptr)
        return result;
    }
    return nullptr;
  }
  
  void Update();

  ~GameObject();
};