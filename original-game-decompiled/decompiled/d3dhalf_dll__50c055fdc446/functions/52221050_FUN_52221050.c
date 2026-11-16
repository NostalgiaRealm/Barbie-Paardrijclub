
/* ==== FUN_52221050 @ 52221050 ==== 
 * signature: undefined4 __cdecl FUN_52221050(int param_1)
 * body: 52221050-52221118
 */

undefined4 __cdecl FUN_52221050(int param_1)

{
  int iVar1;
  undefined4 unaff_EDI;
  
  (*RLDDIMalloc)((int *)(param_1 + 0x5c),0x62c8);
  if (*(int *)(param_1 + 0x5c) == 0) {
    return 0;
  }
  iVar1 = FUN_52221230(param_1);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_52227020(param_1);
  if (iVar1 != 0) {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0x58) + 0x1c) == 0) {
    iVar1 = FUN_5222d800(param_1,&stack0xffffffe0,(undefined4 *)&stack0xffffffe4);
    if (iVar1 != 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x68) = unaff_EDI;
  }
  *(undefined **)(param_1 + 0x4c) = &DAT_5223a030;
  *(undefined4 *)(param_1 + 0x60) = 1;
  return 1;
}


