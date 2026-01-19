#ifndef PLAYER_H
#define PLAYER_H
#include <godot_cpp/classes/character_body3d.hpp>
#include <godot_cpp/classes/input_event.hpp>
#include <godot_cpp/classes/node3d.hpp>


namespace godot {

    class Player : public CharacterBody3D {
        GDCLASS(Player, CharacterBody3D)

    private:
        Node3D* SpringArm3D = nullptr;
        double speed;
        double jump_velocity;
        bool mouse_captured = true;
        float mouse_sens;
        int hp = 10;

    protected:
        static void _bind_methods();

    public:
        Player();
        ~Player();

        void _ready() override;
        void _die();
        void _take_damage(int damage);
        void _get_hp(int hp_geting);
        void _physics_process(double p_delta) override;
        void _unhandled_input(const Ref<InputEvent>& event) override;
        int get_hp() const { return hp; }
    };

}



#endif

