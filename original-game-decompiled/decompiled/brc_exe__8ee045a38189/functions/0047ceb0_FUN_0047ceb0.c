
/* ==== FUN_0047ceb0 @ 0047ceb0 ==== 
 * signature: int * __fastcall FUN_0047ceb0(int param_1)
 * body: 0047ceb0-0047cece
 */

int * __fastcall FUN_0047ceb0(int param_1)

{
  int *piVar1;
  short sVar2;
  
  piVar1 = *(int **)(param_1 + 0x24);
  if ((piVar1 != (int *)0x0) && (sVar2 = (**(code **)(*piVar1 + 0x78))(), sVar2 != 0)) {
    return piVar1;
  }
  return *(int **)(param_1 + 0x2c);
}


