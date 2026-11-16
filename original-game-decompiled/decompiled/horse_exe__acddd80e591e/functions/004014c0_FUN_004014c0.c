
/* ==== FUN_004014c0 @ 004014c0 ==== 
 * signature: uint __cdecl FUN_004014c0(int * param_1, HDC param_2)
 * body: 004014c0-004015c4
 */

uint __cdecl FUN_004014c0(int *param_1,HDC param_2)

{
  int iVar1;
  HDC color;
  uint uVar2;
  undefined4 local_6c [4];
  uint *puStack_5c;
  uint uStack_2c;
  HDC pHStack_14;
  undefined1 auStack_c [12];
  
  uVar2 = 0xffffffff;
  color = param_2;
  if ((param_2 != (HDC)0xffffffff) && (iVar1 = (**(code **)(*param_1 + 0x44))(param_1), iVar1 == 0))
  {
    color = (HDC)GetPixel(param_2,0,0);
    SetPixel(param_2,0,0,(COLORREF)param_2);
    (**(code **)(*param_1 + 0x68))(param_1);
  }
  local_6c[0] = 0x6c;
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_6c,0);
  while (iVar1 == -0x7789fde4) {
    iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&stack0xffffff80,0,0);
  }
  if (iVar1 == 0) {
    uVar2 = *puStack_5c;
    if (uStack_2c < 0x20) {
      uVar2 = uVar2 & (1 << ((byte)uStack_2c & 0x1f)) - 1U;
    }
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  if ((param_2 != (HDC)0xffffffff) &&
     (iVar1 = (**(code **)(*param_1 + 0x44))(param_1,auStack_c), iVar1 == 0)) {
    SetPixel(pHStack_14,0,0,(COLORREF)color);
    (**(code **)(*param_1 + 0x68))(param_1,pHStack_14);
  }
  return uVar2;
}


