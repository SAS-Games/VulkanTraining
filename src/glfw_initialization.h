#pragma once

namespace veng
{
	struct GlfwIntialization
	{
	public:
		GlfwIntialization();
		~GlfwIntialization();

		GlfwIntialization(const GlfwIntialization&) = delete;
		GlfwIntialization& operator =(const GlfwIntialization&) = delete;
	};
}