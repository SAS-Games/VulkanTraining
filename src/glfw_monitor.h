#pragma once

struct GLFWmonitor;
struct GLFWwindow;

namespace veng {

	GLFWmonitor** GetMonitors(int& monitor_count);
	glm::ivec2 GetMonitorPosition(GLFWmonitor& monitor);
	glm::ivec2 GetMonitorWorkAreaSize(GLFWmonitor& monitor);
	void MoveWindowToMonitor(GLFWwindow& window, GLFWmonitor& monitor);

}