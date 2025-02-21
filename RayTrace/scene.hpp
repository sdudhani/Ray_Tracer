// scene.hpp

#ifndef SCENE_H
#define SCENE_H

#include <memory>
#include <vector>
#include <SDL.h>
#include "Image.hpp"
#include "camera.hpp"
#include "objsphere.hpp"
#include "objplane.hpp"
#include "pointlight.hpp"

namespace RT
{
	class Scene
	{
		public:
			// The default constructor.
			Scene();
			
			// Function to perform the rendering.
			bool Render(Image &outputImage);
			
		// Private functions.
		private:
		
		// Private members.
		private:
			// The camera that we will use.
			RT::Camera m_camera;
			
			// The list of objects in the scene.
			std::vector<std::shared_ptr<RT::ObjectBase>> m_objectList;
	
			// The list of lights in the scene.
			std::vector<std::shared_ptr<RT::LightBase>> m_lightList;
	};
}

#endif
