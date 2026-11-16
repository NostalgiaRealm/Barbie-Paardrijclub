
/* ==== FUN_004011c0 @ 004011c0 ==== 
 * signature: int __cdecl FUN_004011c0(HDC param_1, HANDLE param_2, undefined4 param_3, int param_4, int param_5)
 * body: 004011c0-004012c8
 */

int __cdecl FUN_004011c0(HDC param_1,HANDLE param_2,undefined4 param_3,int param_4,int param_5)

{
  HDC hdc;
  int iVar1;
  undefined1 auStack_88 [4];
  int iStack_84;
  int iStack_80;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_8;
  int iStack_4;
  
  if ((param_2 != (HANDLE)0x0) && (param_1 != (HDC)0x0)) {
    (**(code **)(param_1->unused + 0x6c))();
    hdc = CreateCompatibleDC((HDC)0x0);
    if (hdc == (HDC)0x0) {
      OutputDebugStringA(s_createcompatible_dc_failed_0040f040);
    }
    SelectObject(hdc,param_2);
    GetObjectA(param_2,0x18,auStack_88);
    if (param_4 == 0) {
      param_4 = iStack_84;
    }
    if (param_5 == 0) {
      param_5 = iStack_80;
    }
    uStack_70 = 0x6c;
    uStack_6c = 6;
    (**(code **)(param_1->unused + 0x58))(param_1,&uStack_70);
    iVar1 = (**(code **)(param_1->unused + 0x44))(param_1,&stack0xffffff68);
    if (iVar1 == 0) {
      StretchBlt(param_1,0,0,iStack_74,iStack_78,hdc,iStack_8,iStack_4,param_4,param_5,0xcc0020);
      (**(code **)(param_1->unused + 0x68))(param_1,param_1);
    }
    DeleteDC(hdc);
    return iVar1;
  }
  return -0x7fffbffb;
}


