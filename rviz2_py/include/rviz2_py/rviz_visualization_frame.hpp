/*
 * rviz_visualization_frame.hpp
 *
 *  Created on: Dec 27, 2021
 *      Author: Jorge Nicho
 */

#ifndef RVIZ2_PY_RVIZ_VISUALIZATION_FRAME_HPP_
#define RVIZ2_PY_RVIZ_VISUALIZATION_FRAME_HPP_


#include <memory>

#include <rviz2_py/ros_component.hpp>
#include <rviz_common/visualization_frame.hpp>


namespace rviz2_py
{

class RvizVisualizationFrame: public rviz_common::VisualizationFrame
{
  Q_OBJECT
public:
  RvizVisualizationFrame(const QString& node_name, const QString& node_namespace, QWidget* parent = 0 );
  virtual ~RvizVisualizationFrame();

  /**
   * @brief call only after setting the Qt Application with the setApp method
   */
  void  initialize(const QString & display_config_file = "");

  /**
   * @brief Use only after initialization
   */
  QWidget* getRenderPanel();

private:
  RvizVisualizationFrame(
    std::shared_ptr<rviz2_py::RosComponent> ros_component,
    const QString & node_namespace,
    QWidget * parent);

  std::shared_ptr<rviz2_py::RosComponent> ros_component_;
};

} /* namespace rviz2_py */

#endif /* RVIZ2_PY_RVIZ_VISUALIZATION_FRAME_HPP_ */
