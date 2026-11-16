
/* ==== FUN_00482ba0 @ 00482ba0 ==== 
 * signature: int __fastcall FUN_00482ba0(int param_1)
 * body: 00482ba0-00482bc5
 */

int __fastcall FUN_00482ba0(int param_1)

{
  short sVar1;
  short *psVar2;
  
  if (*(int **)(param_1 + 0x3c) == (int *)0x0) {
    return (int)*(short *)(param_1 + 0x42);
  }
  psVar2 = (short *)(**(code **)(**(int **)(param_1 + 0x3c) + 0xc))();
  sVar1 = *psVar2;
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))();
  return (int)sVar1;
}


