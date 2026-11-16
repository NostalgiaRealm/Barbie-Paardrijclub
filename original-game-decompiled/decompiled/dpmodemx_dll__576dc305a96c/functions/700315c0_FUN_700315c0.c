
/* ==== FUN_700315c0 @ 700315c0 ==== 
 * signature: undefined4 __stdcall FUN_700315c0(int param_1)
 * body: 700315c0-700315f9
 */

undefined4 FUN_700315c0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_70031050(*(int **)(param_1 + 0x10));
  if (piVar1 == (int *)0x0) {
    return 0x80004002;
  }
  uVar2 = (**(code **)(*piVar1 + 100))
                    (*piVar1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc));
  return uVar2;
}


