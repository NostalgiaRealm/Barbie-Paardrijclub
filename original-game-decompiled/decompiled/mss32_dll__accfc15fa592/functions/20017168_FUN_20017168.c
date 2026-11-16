
/* ==== FUN_20017168 @ 20017168 ==== 
 * signature: int __cdecl FUN_20017168(int param_1, int param_2, int param_3)
 * body: 20017168-200172cf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int __cdecl FUN_20017168(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 4);
  uVar2 = (uint)((*(uint *)(iVar3 + 0x18) & 2) != 0);
  uVar1 = uVar2;
  if (((*(uint *)(param_1 + 0x44) & 2) != 0) &&
     (uVar1 = uVar2 | 8, (*(uint *)(param_1 + 0x48) & 2) != 0)) {
    uVar1 = uVar2 | 0x48;
  }
  if ((*(uint *)(param_1 + 0x44) & 5) == 0) {
    uVar1 = uVar1 | 0x20;
  }
  else if ((*(uint *)(param_1 + 0x44) & 4) != 0) {
    uVar1 = uVar1 | 0x80;
  }
  if (((((((uVar1 & 8) != 0) && ((uVar1 & 1) == 0)) || (*(int *)(param_1 + 0x50) != 0x7f)) ||
       ((*(int *)(iVar3 + 0x10) != 0x7f || (DAT_20041000 = uVar1, *(int *)(param_1 + 0x54) != 0x40))
       )) && (DAT_20041000 = uVar1 | 4, (uVar1 & 0x20) != 0)) ||
     ((*(uint *)(param_1 + 0x48) & 1) == 0)) {
    DAT_20041000 = DAT_20041000 | 0x10;
  }
  uVar1 = *(uint *)(param_1 + 0x4c);
  if ((int)uVar1 < 1) {
    uVar1 = 1;
  }
  uVar1 = (uint)(((ulonglong)uVar1 << 0x20) / (ulonglong)(uint)(*(int *)(iVar3 + 0x14) << 0x10));
  uVar2 = uVar1 - 0x10000;
  if (uVar2 == 0 || (int)uVar1 < 0x10000) {
    uVar2 = -uVar2;
  }
  if (DAT_2003ea30 < uVar2) {
    _DAT_2004101c = uVar1 >> 0x10;
    _DAT_20041014 = uVar1 << 0x10;
    _DAT_20041018 = _DAT_2004101c + 1;
    if ((DAT_20041000 & 8) != 0) {
      _DAT_2004101c = _DAT_2004101c << 1;
      _DAT_20041018 = _DAT_20041018 * 2;
    }
    if ((DAT_20041000 & 0x20) == 0) {
      _DAT_2004101c = _DAT_2004101c << 1;
      _DAT_20041018 = _DAT_20041018 << 1;
    }
    DAT_20041000 = DAT_20041000 | 2;
  }
  _DAT_2004100c = *(int *)(iVar3 + 0x40);
  DAT_20041010 = *(int *)(iVar3 + 0x3c) + _DAT_2004100c;
  iVar4 = _DAT_2004100c + param_3;
  iVar3 = *(int *)(param_1 + 0xc + *(int *)(param_1 + 0x2c) * 4) +
          *(int *)(param_1 + 0x1c + *(int *)(param_1 + 0x2c) * 4);
  DAT_20041008 = iVar3 + param_2;
  (*(code *)miles_callback_dispatch_arrays[DAT_20041000 + 0x80])();
  *(int *)(param_1 + 0x1c + *(int *)(param_1 + 0x2c) * 4) =
       iVar3 - *(int *)(param_1 + 0xc + *(int *)(param_1 + 0x2c) * 4);
  return iVar4 - _DAT_2004100c;
}


