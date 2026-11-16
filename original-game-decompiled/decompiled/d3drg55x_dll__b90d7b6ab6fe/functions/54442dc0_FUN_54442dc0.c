
/* ==== FUN_54442dc0 @ 54442dc0 ==== 
 * signature: undefined4 __cdecl FUN_54442dc0(undefined4 * param_1)
 * body: 54442dc0-54442e36
 */

undefined4 __cdecl FUN_54442dc0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  undefined4 *puVar3;
  uint *unaff_retaddr;
  int local_4;
  
  iVar1 = (**(code **)RLDDIMalloc_exref)(&local_4,0x50);
  if (iVar1 != 0) {
    return 0;
  }
  puVar3 = unaff_ESI;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  uVar2 = FUN_54446cf0(*(int *)(local_4 + 0x60ac),unaff_ESI,0);
  if (uVar2 == 0) {
    (**(code **)RLDDIFree_exref)(unaff_ESI);
    return 0x80004005;
  }
  *unaff_retaddr = uVar2;
  return 0;
}


