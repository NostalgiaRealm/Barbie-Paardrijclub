
/* ==== FUN_00475e70 @ 00475e70 ==== 
 * signature: bool __fastcall FUN_00475e70(int * param_1)
 * body: 00475e70-00475eef
 */

bool __fastcall FUN_00475e70(int *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(short *)((int)param_1 + 0x5a) != 0) && (DAT_008253b8 != 0)) {
    return true;
  }
  sVar1 = (**(code **)(*param_1 + 0x78))();
  if (sVar1 == 0) {
    return true;
  }
  if (*(short *)((int)param_1 + 0x62) != 0) {
    return true;
  }
  iVar2 = (**(code **)(*(int *)param_1[0x10] + 0x48))((int *)param_1[0x10],2);
  if (iVar2 != -0x7789fe3e) {
    return iVar2 == 0;
  }
  uVar3 = FUN_00476180((int)param_1);
  if ((short)uVar3 != 0) {
    iVar2 = (**(code **)(*(int *)param_1[0x10] + 0x48))((int *)param_1[0x10],2);
    return iVar2 == 0;
  }
  return true;
}


