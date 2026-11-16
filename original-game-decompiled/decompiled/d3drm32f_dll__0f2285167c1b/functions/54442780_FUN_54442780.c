
/* ==== FUN_54442780 @ 54442780 ==== 
 * signature: undefined __fastcall FUN_54442780(int param_1)
 * body: 54442780-5444279e
 */

void __fastcall FUN_54442780(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20) + -1;
  *(int *)(param_1 + 0x20) = iVar1;
  if ((iVar1 == 0) && (param_1 != 0)) {
    FUN_54442470(param_1);
    (**(code **)RLDDIFree_exref)(param_1);
  }
  return;
}


