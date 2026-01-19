#ifndef HEALTHBAR_H
#define HEALTHBAR_H
#include <godot_cpp/classes/label.hpp>

namespace godot {
	class healthBar : public Label{
		GDCLASS(healthBar, Label)
	private:
		String hp;
	protected:
		static void _bind_methods();
	public:
		healthBar();
		~healthBar();
		void _take_dmg(int damage);
		void _ready() override;

	};
}

#endif