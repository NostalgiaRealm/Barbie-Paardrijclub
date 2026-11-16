
/* ==== FUN_baac5890 @ baac5890 ==== 
 * signature: undefined __cdecl FUN_baac5890(int * param_1)
 * body: baac5890-baac5942
 */

void __cdecl FUN_baac5890(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int local_18;
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_4;
  
  EnterCriticalSection(DAT_baadab68);
  iVar1 = *(int *)(param_1[1] + -4);
  if (*(int *)(iVar1 + 0x2c) != 0) {
    iVar2 = *(int *)(*(int *)(*param_1 + 8) + 0x40);
    iVar3 = *(int *)(iVar2 + 0x26c);
    pcVar4 = *(code **)(iVar2 + 0x278);
    if ((pcVar4 != (code *)0x0) && (iVar3 != 0)) {
      local_18 = *(int *)(*(int *)(*param_1 + 8) + 4);
      local_14 = param_1;
      local_c = 2;
      local_10 = *(undefined4 *)(iVar1 + 0x2c);
      local_4 = iVar3;
      if (pcVar4 == FUN_baac7d60) {
        FUN_baac7d60(&local_18);
      }
      else {
        Ordinal_97(DAT_baadab40);
        (*pcVar4)(&stack0xffffffe4);
        Ordinal_98(DAT_baadab40);
      }
    }
    FUN_baac8b80(*(LPVOID *)(iVar1 + 0x2c));
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  LeaveCriticalSection(DAT_baadab68);
  return;
}


