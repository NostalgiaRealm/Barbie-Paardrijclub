
/* ==== FUN_0041a9fc @ 0041a9fc ==== 
 * signature: undefined4 __register FUN_0041a9fc(int param_1)
 * body: 0041a9fc-0041aa3c
 */

undefined4 FUN_0041a9fc(int param_1)

{
  int iVar1;
  HPEN pHVar2;
  LOGPEN local_14;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 8) == 0) {
    local_14.lopnStyle = (UINT)*(ushort *)(&DAT_0047b51c + (uint)*(byte *)(iVar1 + 0x1c) * 2);
    local_14.lopnWidth.x = *(LONG *)(iVar1 + 0x18);
    local_14.lopnColor = FUN_0041a52c(*(uint *)(iVar1 + 0x14));
    pHVar2 = CreatePenIndirect(&local_14);
    *(HPEN *)(iVar1 + 8) = pHVar2;
  }
  return *(undefined4 *)(iVar1 + 8);
}


