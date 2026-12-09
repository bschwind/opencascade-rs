#include <ShapeAnalysis.hxx>
#include <ShapeAnalysis_FreeBounds.hxx>
#include <TopTools_HSequenceOfShape.hxx>
#include <bindings_common.hxx>

// MSVC only: same reasoning
// as the other wrappers here - a static-method function pointer doesn't
// exact-match `Handle_TopTools_HSequenceOfShape` against OCCT's own
// `Handle(TopTools_HSequenceOfShape)&`-typed parameters.
inline void ShapeAnalysis_FreeBounds_ConnectEdgesToWires(Handle_TopTools_HSequenceOfShape &edges,
                                                         Standard_Real tolerance, Standard_Boolean shared,
                                                         Handle_TopTools_HSequenceOfShape &wires) {
#if OCC_VERSION_MAJOR >= 8
  // OCCT 8 returns the wires by value and takes `edges` by const reference.
  wires = ShapeAnalysis_FreeBounds::ConnectEdgesToWires(edges, tolerance, shared);
#else
  ShapeAnalysis_FreeBounds::ConnectEdgesToWires(edges, tolerance, shared, wires);
#endif
}
