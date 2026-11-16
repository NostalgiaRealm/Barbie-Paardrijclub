
/* ==== FUN_70023260 @ 70023260 ==== 
 * signature: undefined4 __stdcall FUN_70023260(undefined4 * param_1)
 * body: 70023260-700232e0
 */

undefined4 FUN_70023260(undefined4 *param_1)

{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*(int *)*param_1 + 0x30))((int *)*param_1,local_4);
  if ((-1 < iVar1) && (&stack0x00000000 == (undefined1 *)0x100)) {
    FUN_70023470((undefined4 *)0xe8);
    iVar1 = Ordinal_116();
    if (iVar1 == -1) {
      Ordinal_111();
    }
    FUN_700231c0(unaff_ESI);
    *(int *)gdwDPlaySPRefCount_exref = *(int *)gdwDPlaySPRefCount_exref + -1;
    return 0;
  }
  return 0x80004005;
}


