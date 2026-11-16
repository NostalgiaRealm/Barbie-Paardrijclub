
/* ==== FUN_5000c890 @ 5000c890 ==== 
 * signature: undefined4 __stdcall FUN_5000c890(int param_1, HMODULE param_2, LPCSTR param_3, LPCSTR param_4)
 * body: 5000c890-5000c8e1
 */

undefined4 FUN_5000c890(int param_1,HMODULE param_2,LPCSTR param_3,LPCSTR param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x0;
  EnterCriticalSection(DAT_50051a70);
  if (param_1 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 8);
  }
  iVar1 = FUN_5002f0b0(param_2,param_3,param_4);
  uVar2 = FUN_50004110(puVar3,iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


