
/* ==== FUN_baac9b60 @ baac9b60 ==== 
 * signature: undefined __cdecl FUN_baac9b60(int param_1)
 * body: baac9b60-baac9c5b
 */

void __cdecl FUN_baac9b60(int param_1)

{
  HDC hdc;
  int iVar1;
  uint uVar2;
  
  hdc = FUN_baaa44a0((LPCSTR)(param_1 + 0x438));
  iVar1 = GetDeviceCaps(hdc,8);
  *(int *)(param_1 + 0x3ac) = iVar1;
  iVar1 = GetDeviceCaps(hdc,10);
  *(int *)(param_1 + 0x3b0) = iVar1;
  iVar1 = GetDeviceCaps(hdc,0xc);
  *(int *)(param_1 + 0x3c4) = iVar1;
  if (DAT_baad97e0 == 0) {
    *(uint *)(param_1 + 0x3b4) =
         (*(int *)(param_1 + 0x3c4) * *(int *)(param_1 + 0x3ac) + 0x1fU & 0xffffffe7) >> 3;
  }
  else {
    *(undefined4 *)(param_1 + 0x3b4) = *(undefined4 *)(DAT_baad97e0 + 0x20);
  }
  if (*(int *)(param_1 + 0x3c4) == 8) {
    uVar2 = GetDeviceCaps(hdc,0x26);
    if ((uVar2 & 0x100) != 0) {
      uVar2 = *(uint *)(param_1 + 0x3bc) | 0x20;
      goto LAB_baac9bfa;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x3bc) & 0xffffffdf;
LAB_baac9bfa:
  *(uint *)(param_1 + 0x3bc) = uVar2;
  FUN_baac9b00(param_1);
  if (*(uint *)(param_1 + 0x3c4) < 9) {
    *(undefined4 *)(param_1 + 0x3c8) = 0;
    *(undefined4 *)(param_1 + 0x3cc) = 0;
    *(undefined4 *)(param_1 + 0x3d0) = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x5dc);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x3c8) = *(undefined4 *)(iVar1 + 0x28);
      *(undefined4 *)(param_1 + 0x3cc) = *(undefined4 *)(iVar1 + 0x2c);
      *(undefined4 *)(param_1 + 0x3d0) = *(undefined4 *)(iVar1 + 0x30);
    }
  }
  FUN_baaa4440(hdc);
  return;
}


