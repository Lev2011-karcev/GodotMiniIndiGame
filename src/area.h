#ifndef AREA_H
#define AREA_H
#include <godot_cpp/classes/input_event.hpp>
#include <godot_cpp/classes/node3d.hpp>
#include <godot_cpp/classes/area3d.hpp>

namespace godot {
	class Area : public Area3D {
			GDCLASS(Area, Area3D)
	private:
		double x;
		double y;
		double z;
	protected:
		static void _bind_methods();
	public:
    	void _ready() override;
		Area();
		~Area();
		void _on_body_entered(Node* body);
	};
}
#endif