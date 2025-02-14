#ifndef SCENE_H
#define SCENE_H

#include <vector>
#include <SDL.h>
#include "Image.hpp"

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
			
			
	};
}

#endif
