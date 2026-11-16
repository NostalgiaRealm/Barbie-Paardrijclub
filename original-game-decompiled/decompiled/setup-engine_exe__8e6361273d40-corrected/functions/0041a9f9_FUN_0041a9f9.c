
/* ==== FUN_0041a9f9 @ 0041a9f9 ==== 
 * signature: undefined4 __register FUN_0041a9f9(int param_1)
 * body: 0041a9f9-0041a9fb
 */

undefined4 FUN_0041a9f9(int param_1)

{
  int iVar1;
  HPEN pHVar2;
  LOGPEN LStack_14;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 8) == 0) {
    LStack_14.lopnStyle = (UINT)*(ushort *)(&DAT_0047b51c + (uint)*(byte *)(iVar1 + 0x1c) * 2);
    LStack_14.lopnWidth.x = *(LONG *)(iVar1 + 0x18);
    LStack_14.lopnColor = FUN_0041a52c(*(uint *)(iVar1 + 0x14));
    pHVar2 = CreatePenIndirect(&LStack_14);
    *(HPEN *)(iVar1 + 8) = pHVar2;
  }
  return *(undefined4 *)(iVar1 + 8);
}


