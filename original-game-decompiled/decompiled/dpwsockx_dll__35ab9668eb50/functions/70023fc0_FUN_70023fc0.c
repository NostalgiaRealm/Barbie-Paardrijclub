
/* ==== FUN_70023fc0 @ 70023fc0 ==== 
 * signature: undefined4 __cdecl FUN_70023fc0(undefined4 param_1, undefined4 param_2)
 * body: 70023fc0-7002401e
 */

undefined4 __cdecl FUN_70023fc0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 local_14;
  undefined4 local_10 [2];
  int iStack_8;
  
  local_14 = 0x10;
  iVar1 = Ordinal_6(param_2,local_10,&local_14);
  if (iVar1 == -1) {
    Ordinal_111();
    return 0;
  }
  *(undefined4 *)(iStack_8 + 4) = unaff_EBP;
  *(undefined4 *)(iStack_8 + 8) = unaff_EBX;
  *(undefined4 *)(iStack_8 + 0xc) = local_14;
  *(undefined4 *)(iStack_8 + 0x10) = local_10[0];
  return 0;
}


