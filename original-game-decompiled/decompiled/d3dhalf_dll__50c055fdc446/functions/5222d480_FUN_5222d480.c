
/* ==== FUN_5222d480 @ 5222d480 ==== 
 * signature: int __cdecl FUN_5222d480(int param_1)
 * body: 5222d480-5222d50b
 */

int __cdecl FUN_5222d480(int param_1)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  undefined4 *puStack_7c;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_6c = 0x6c;
  local_68 = 0;
  puStack_7c = &local_6c;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x58))(*(int **)(param_1 + 0x28));
  if (iVar1 == 0) {
    iVar1 = RLDDIGetCaps((undefined4 *)&stack0xffffff88,&puStack_7c);
    if (iVar1 == 0) {
      unaff_retaddr[1] = local_6c;
      *unaff_retaddr = local_68;
      unaff_retaddr[2] = uStack_20;
      unaff_retaddr[3] = uStack_1c;
      unaff_retaddr[6] = 1;
      unaff_retaddr[7] = 1;
      unaff_retaddr[4] = uStack_18;
      unaff_retaddr[5] = uStack_14;
      iVar1 = 0;
      unaff_retaddr[8] = puStack_7c[3];
    }
  }
  return iVar1;
}


