
/* ==== FUN_5001f8f0 @ 5001f8f0 ==== 
 * signature: undefined __cdecl FUN_5001f8f0(int * param_1, undefined4 param_2)
 * body: 5001f8f0-5001fb89
 */

void __cdecl FUN_5001f8f0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_MeshFace_5004f674,&DAT_5004b4f0);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,s_DWORD_5004f3cc,s_nFaceVertexIndices_5004f660,1,s_DWORD_5004f3cc,
             s_faceVertexIndices_5004f64c,3,s_nFaceVertexIndices_5004f660,0xffffffff,0xffffffff);
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_MeshFaceWraps_5004f63c,&DAT_5004b6b0);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,s_DWORD_5004f3cc,s_nFaceWrapValues_5004f62c,1,s_Boolean2d_5004f3e4,
             s_faceWrapValues_5004f61c,3,s_nFaceWrapValues_5004f62c,0xffffffff,0xffffffff);
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_MeshTextureCoords_5004f608,&DAT_5004b550);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,s_DWORD_5004f3cc,s_nTextureCoords_5004f5f8,1,s_Coords2d_5004f478,
             s_textureCoords_5004f5e8,3,s_nTextureCoords_5004f5f8,0xffffffff,0xffffffff);
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_MeshMaterialList_5004f5d4,&DAT_5004b540);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,s_DWORD_5004f3cc,s_nMaterials_5004f5ac,0,s_DWORD_5004f3cc,
             s_nFaceIndexes_5004f5c4,1,s_DWORD_5004f3cc,s_faceIndexes_5004f5b8,3,
             s_nFaceIndexes_5004f5c4,0xffffffff,0xffffffff);
  (**(code **)(*param_1 + 0x5c))(param_1,param_2,s_Material_5004f4d4,&DAT_5004b500,0);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_MeshNormals_5004f5a0,&DAT_5004b560);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,s_DWORD_5004f3cc,s_nNormals_5004f578,1,s_Vector_5004f498,
             s_normals_5004f570,3,s_nNormals_5004f578,0xffffffff,0,s_DWORD_5004f3cc,
             s_nFaceNormals_5004f590,1,s_MeshFace_5004f674,s_faceNormals_5004f584,3,
             s_nFaceNormals_5004f590,0xffffffff,0xffffffff);
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_MeshVertexColors_5004f55c,&DAT_5004b680);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,s_DWORD_5004f3cc,s_nVertexColors_5004f54c,1,s_IndexedColor_5004f418,
             s_vertexColors_5004f53c,3,s_nVertexColors_5004f54c,0xffffffff,0xffffffff);
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x50))(param_1,param_2,&DAT_5004dec4,&DAT_5004b4d0);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,s_DWORD_5004f3cc,s_nVertices_5004f520,1,s_Vector_5004f498,
             s_vertices_5004f514,3,s_nVertices_5004f520,0xffffffff,0,s_DWORD_5004f3cc,
             s_nFaces_5004f534,1,s_MeshFace_5004f674,s_faces_5004f52c,3,s_nFaces_5004f534,0xffffffff
             ,0xffffffff);
  (**(code **)(*param_1 + 0x54))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  return;
}


