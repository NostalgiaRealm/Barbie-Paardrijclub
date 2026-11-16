
/* ==== FUN_50002ac0 @ 50002ac0 ==== 
 * signature: undefined4 __stdcall FUN_50002ac0(int param_1, char * param_2, undefined4 * param_3)
 * body: 50002ac0-50002b47
 */

undefined4 FUN_50002ac0(int param_1,char *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar2 = 0;
  puVar3 = (undefined4 *)0x0;
  if (param_1 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 8);
  }
  EnterCriticalSection(DAT_50051a70);
  if (((param_1 == 0) || (param_2 == (char *)0x0)) || (param_3 == (undefined4 *)0x0)) {
    uVar2 = FUN_500134a0(0x8876030d);
  }
  else {
    puVar1 = FUN_50003e80(puVar3,param_2);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0x80040111;
    }
    else {
      *param_3 = puVar1;
      if (puVar3[3] == 0) {
        puVar3[7] = puVar3[7] + 1;
      }
      else {
        FUN_50035fb0(puVar3[3]);
      }
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


