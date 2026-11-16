
/* ==== FUN_5003dcf0 @ 5003dcf0 ==== 
 * signature: undefined4 __cdecl FUN_5003dcf0(int param_1, int param_2)
 * body: 5003dcf0-5003dd7c
 */

undefined4 __cdecl FUN_5003dcf0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_2 + 0x40);
  *(int *)(param_1 + 0x40) = iVar3;
  if (0 < iVar3) {
    uVar2 = FUN_50010e20((int *)(param_1 + 0x38),iVar3 << 2);
    if (uVar2 != 0) {
      return DAT_50051afc;
    }
    uVar2 = FUN_50010e20((int *)(param_1 + 0x34),*(int *)(param_1 + 0x40) << 2);
    if (uVar2 != 0) {
      return DAT_50051afc;
    }
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x40)) {
      iVar4 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x38) + iVar4) =
             *(undefined4 *)(*(int *)(param_2 + 0x38) + iVar4);
        iVar4 = iVar4 + 4;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x34) + -4 + iVar4) = 0;
        piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x38) + -4 + iVar4) + 0xc);
        *piVar1 = *piVar1 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x40));
    }
  }
  return 0;
}


