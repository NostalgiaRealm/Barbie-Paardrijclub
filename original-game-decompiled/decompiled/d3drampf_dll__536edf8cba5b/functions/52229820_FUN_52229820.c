
/* ==== FUN_52229820 @ 52229820 ==== 
 * signature: undefined4 __cdecl FUN_52229820(int param_1, undefined4 param_2)
 * body: 52229820-52229880
 */

undefined4 __cdecl FUN_52229820(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 unaff_retaddr;
  
  iVar1 = *(int *)(param_1 + 0x1a0);
  piVar3 = (int *)(param_1 + 0x19c);
  *(int *)(param_1 + 0x1a0) = iVar1 + 1;
  iVar2 = (*RLDDIRealloc)(piVar3,(iVar1 + 1) * 0xc);
  if (iVar2 != 0) {
    return 0x8007000e;
  }
  *(undefined1 *)(*piVar3 + iVar1 * 0xc) = unaff_retaddr;
  *(int *)(*piVar3 + 4 + iVar1 * 0xc) = param_1;
  *(undefined4 *)(*piVar3 + 8 + iVar1 * 0xc) = param_2;
  return 0;
}


