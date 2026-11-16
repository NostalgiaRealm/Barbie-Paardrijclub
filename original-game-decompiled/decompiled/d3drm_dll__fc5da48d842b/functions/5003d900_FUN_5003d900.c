
/* ==== FUN_5003d900 @ 5003d900 ==== 
 * signature: undefined __cdecl FUN_5003d900(int param_1)
 * body: 5003d900-5003da25
 */

void __cdecl FUN_5003d900(int param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + 0x9c);
  for (iVar2 = 0x1a; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0x89;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  if (DAT_5004fc74 == 0) {
    DAT_5004fc70 = LoadLibraryA(s_d3dpmesh_dll_5004fc94);
    if (DAT_5004fc70 == (HMODULE)0x0) {
      DVar1 = GetLastError();
      if (DVar1 == 0x485) {
        FUN_500134a0(0x8876031a);
        return;
      }
      FUN_500134b0(0x8876031b);
      return;
    }
    DAT_5004fc78 = GetProcAddress(DAT_5004fc70,s_CreateD3DRMPMeshVisual_5004fc7c);
    if (DAT_5004fc78 == (FARPROC)0x0) {
      FreeLibrary(DAT_5004fc70);
      FUN_500134b0(0x8876031b);
      return;
    }
  }
  DAT_5004fc74 = 1;
  iVar2 = (*DAT_5004fc78)(DAT_50051a70,0,(undefined4 *)(param_1 + 0x9c),0,param_1,FUN_5003d7b0,
                          FUN_5003d880);
  if (iVar2 < 0) {
    FUN_500134b0(0x8876030f);
    return;
  }
  FUN_50015820(param_1);
  (**(code **)(PTR_PTR_5004fc28 + 0x18))(param_1);
  return;
}


