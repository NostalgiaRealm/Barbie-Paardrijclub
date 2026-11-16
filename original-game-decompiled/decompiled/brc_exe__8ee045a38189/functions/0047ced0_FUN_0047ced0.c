
/* ==== FUN_0047ced0 @ 0047ced0 ==== 
 * signature: undefined4 __fastcall FUN_0047ced0(int param_1)
 * body: 0047ced0-0047cee9
 */

undefined4 __fastcall FUN_0047ced0(int param_1)

{
  short sVar1;
  
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    sVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x78))();
    if (sVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


