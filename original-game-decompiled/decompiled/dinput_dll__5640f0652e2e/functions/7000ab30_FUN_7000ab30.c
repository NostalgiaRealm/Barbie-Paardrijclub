
/* ==== FUN_7000ab30 @ 7000ab30 ==== 
 * signature: int __stdcall FUN_7000ab30(int param_1, int param_2, uint param_3)
 * body: 7000ab30-7000ac20
 */

int FUN_7000ab30(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + 0xc) & 4) == 0) {
    return -0x7ff8ffeb;
  }
  uVar1 = *(uint *)(param_2 + 4);
  if ((uVar1 & 0xffffff8c) != 0) {
    return -0x7ff8ffa9;
  }
  if (((param_3 & 0x28) != 0) && (((uVar1 & 3) == 0 || (2 < (uVar1 & 3))))) {
    return -0x7ff8ffa9;
  }
  if ((param_3 & 0x40) != 0) {
    if ((*(int *)(param_1 + 0x54) != 2) && ((uVar1 & 0x20) != 0)) {
      *(uint *)(param_2 + 4) = uVar1 & 0xffffffdf;
    }
    if ((*(uint *)(param_2 + 4) & 0x70) == 0) {
      return -0x7ff8ffa9;
    }
  }
  if (((param_3 & 0x100) != 0) &&
     (iVar2 = FUN_70008370(*(undefined4 *)(param_2 + 0x30),(short)*(undefined4 *)(param_2 + 0x2c)),
     iVar2 < 0)) {
    return iVar2;
  }
  if (((param_3 & 0x20) != 0) &&
     (iVar2 = FUN_70008370(*(undefined4 *)(param_2 + 0x20),(short)(*(int *)(param_2 + 0x1c) << 2)),
     iVar2 < 0)) {
    return iVar2;
  }
  if (((param_3 & 0x40) != 0) &&
     (iVar2 = FUN_70008370(*(undefined4 *)(param_2 + 0x24),(short)(*(int *)(param_2 + 0x1c) << 2)),
     iVar2 < 0)) {
    return iVar2;
  }
  if (((param_3 & 0x80) != 0) && (iVar2 = FUN_70008410(*(uint **)(param_2 + 0x28),0x14), iVar2 < 0))
  {
    return iVar2;
  }
  return 0;
}


