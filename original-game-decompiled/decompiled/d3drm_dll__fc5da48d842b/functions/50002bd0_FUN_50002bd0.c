
/* ==== FUN_50002bd0 @ 50002bd0 ==== 
 * signature: int __stdcall FUN_50002bd0(int param_1)
 * body: 50002bd0-50002c47
 */

int FUN_50002bd0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  puVar2 = (undefined4 *)0x0;
  if (param_1 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 8);
  }
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    FUN_500134a0(0x8876030d);
  }
  else if (puVar2[3] == 0) {
    iVar1 = puVar2[7] + -1;
    puVar2[7] = iVar1;
    if (iVar1 == 0) {
      FUN_50002df0(0,puVar2);
    }
  }
  else {
    iVar1 = FUN_500360e0(puVar2[3]);
    iVar1 = iVar1 + -1;
    FUN_50035f10(puVar2[3]);
  }
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


