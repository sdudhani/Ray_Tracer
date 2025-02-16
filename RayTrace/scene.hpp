// scene.hpp

#ifndef SCENE_H
#define SCENE_H

#include <vector>
#include <SDL.h>
#include "Image.hpp"
#include "camera.hpp"
#include "objsphere.hpp"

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
			
			// A unit sphere on the origin, for testing.
			RT::ObjSphere m_testSphere;
	
	
	};
}

#endif
