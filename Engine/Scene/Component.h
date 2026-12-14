#pragma once

class GameObject;

class Component
{
public:
    GameObject* gameObject = nullptr;
    virtual ~Component() = default;

    virtual void Start() {}
    virtual void Awake() {}
    virtual void Update() {}
    virtual void OnDestroy() {} 
};