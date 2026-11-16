
/* ==== FUN_5002d3e0 @ 5002d3e0 ==== 
 * signature: undefined4 __cdecl FUN_5002d3e0(int param_1)
 * body: 5002d3e0-5002d447
 */

undefined4 __cdecl FUN_5002d3e0(int param_1)

{
  int iVar1;
  undefined4 local_578 [3];
  int local_56c;
  int local_54c;
  
  if (*(int **)(param_1 + 0xc4) == (int *)0x0) {
    FUN_50029e00(local_578,*(undefined4 **)(param_1 + 0xc0));
  }
  else {
    iVar1 = FUN_50029b10(local_578,*(int **)(param_1 + 0xc4));
    if (iVar1 != 0) {
      return 0;
    }
  }
  if ((local_56c != 0) && (local_54c != 0)) {
    return 1;
  }
  return 0;
}


