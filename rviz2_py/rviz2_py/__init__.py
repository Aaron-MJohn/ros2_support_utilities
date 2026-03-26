from pkgutil import extend_path

from python_qt_binding import QT_BINDING

__path__ = extend_path(__path__, __name__)

if QT_BINDING in ('pyqt', 'pyqt5'):
    try:
        from . import rviz2_py_sip as bindings
    except ImportError:
        try:
            import rviz2_py_sip as bindings
        except ImportError as exc:
            raise ImportError(
                'rviz2_py_sip bindings not found; build the package and source the workspace.'
            ) from exc
    try:
        viz = bindings.rviz2_py
        common = bindings.rviz_common
    except AttributeError as exc:
        raise ImportError(
            'rviz2_py_sip is missing expected rviz2_py/rviz_common modules.'
        ) from exc
else:
    raise ImportError('Qt binding name "%s" is unknown.' % QT_BINDING)
