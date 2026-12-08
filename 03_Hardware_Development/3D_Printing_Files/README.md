# 3D Printing Files

This folder contains the CAD source files and STL meshes for the T-sensor enclosure components.

## Files

| Component | Editable CAD source | STL mesh |
| --- | --- | --- |
| Front cover | `front_cover_T-sensor_Group1.SLDPRT` | `front_cover_T-sensor_Group1.STL` |
| Lower part | `lower_part_T-sensor_Group1.SLDPRT` | `lower_part_T-sensor_Group1.STL` |
| Upper part | `upper_part_T-sensor_Group1.SLDPRT` | `upper_part_T-sensor_Group1.STL` |

The `.SLDPRT` files are SolidWorks part documents and should be treated as the editable design sources. The `.STL` files are mesh exports intended for slicing and 3D printing.

## Printing workflow

1. Open an STL file in your slicer and check its units and dimensions against the intended design.
2. Choose the material, layer height, infill, supports, and build orientation for your printer and application.
3. Preview the sliced model, paying particular attention to openings and mating surfaces.
4. Print the parts and check their fit before assembling the sensor head.

No printer-specific settings or verified dimensions are prescribed here. Confirm these in the CAD model and slicer before printing.
