#include "GameObject.h"

void GameObject::Update()
{
    for (auto& component : components)
    {
        component->Update();
    }
}

GameObject::~GameObject()
{
    for (auto& component : components)
        component->OnDestroy();
}