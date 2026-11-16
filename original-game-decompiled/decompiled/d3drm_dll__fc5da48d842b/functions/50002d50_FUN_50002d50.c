
/* ==== FUN_50002d50 @ 50002d50 ==== 
 * signature: int __stdcall FUN_50002d50(int param_1, undefined4 param_2, char * param_3, int * param_4)
 * body: 50002d50-50002de3
 */

int FUN_50002d50(int param_1,undefined4 param_2,char *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  puVar3 = (undefined4 *)0x0;
  if (param_1 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 8);
  }
  EnterCriticalSection(DAT_50051a70);
  if ((param_1 == 0) || (param_4 == (int *)0x0)) {
    iVar2 = FUN_500134a0(0x8876030d);
  }
  else {
    *param_4 = 0;
    iVar1 = FUN_50035ec0(puVar3[3]);
    if (iVar1 != 0) {
      puVar3 = FUN_500040e0(iVar1,(undefined1 *)*puVar3,param_2,param_3);
      *param_4 = (int)puVar3;
    }
  }
  if ((iVar2 == 0) && (*param_4 == 0)) {
    iVar2 = FUN_500134a0(0x8876030d);
  }
  LeaveCriticalSection(DAT_50051a70);
  return iVar2;
}


