
/* ==== FUN_00420a10 @ 00420a10 ==== 
 * signature: undefined __fastcall FUN_00420a10(int param_1)
 * body: 00420a10-00420ba6
 */

void __fastcall FUN_00420a10(int param_1)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  float unaff_EBX;
  void *unaff_ESI;
  undefined4 local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eaa18;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_00809fdc & 1) == 0) {
    DAT_00809fdc = DAT_00809fdc | 1;
    ExceptionList = &pvStack_c;
    DAT_00809fd8 = GetTickCount();
  }
  DVar3 = GetTickCount();
  if (30000 < DVar3 - DAT_00809fd8) {
    DAT_00809fd8 = GetTickCount();
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0xc4) + 4))(0,1);
    piVar1 = *(int **)(param_1 + 0x238);
    if (piVar1[0x12] != 0) {
      piVar1[0x12] = 1;
      (**(code **)(*piVar1 + 0x30))(0);
    }
    iVar2 = *(int *)(param_1 + 0x238);
    *(undefined4 *)(iVar2 + 0xe0) = 0;
    *(undefined4 *)(iVar2 + 0x5c) = 0;
    FUN_00447270((void *)(param_1 + -0xc),s_ducks_00803098);
  }
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*(int *)(param_1 + -0xc) + 0xd4))(&local_14);
  if ((unaff_EBX < 15.0) || (604.0 < unaff_EBX)) {
    FUN_0041be80((void *)(param_1 + -0xc),s_cursorOut_008001f8);
    *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) = *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) | 8;
    piVar1 = *(int **)(param_1 + 0xe0);
    (**(code **)(*piVar1 + 4))(piVar1[1],piVar1[2],0x47435100);
    *(undefined2 *)(param_1 + 0xb8) = 1;
  }
  else {
    FUN_0041be80((void *)(param_1 + -0xc),s_frogcursor_008030f8);
    FUN_004535c0(*(int **)(param_1 + 0xe0));
    *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) = *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) | 8;
    piVar1 = *(int **)(param_1 + 0xe0);
    (**(code **)(*piVar1 + 4))(piVar1[1],piVar1[2],0x47435100);
  }
  FUN_0041cac0(param_1);
  ExceptionList = unaff_ESI;
  return;
}


