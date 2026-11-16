
/* ==== FUN_baab44c0 @ baab44c0 ==== 
 * signature: undefined4 __cdecl FUN_baab44c0(int param_1, int param_2, undefined4 param_3)
 * body: baab44c0-baab4554
 */

int __cdecl FUN_baab44c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  int local_14;
  int local_10;
  undefined4 local_c;
  code *local_4;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if ((*(uint *)(param_2 + 0x20) & 0x800) == 0) {
    pcVar2 = *(code **)(iVar1 + 0xd8);
    local_4 = *(code **)(iVar1 + 0x58);
  }
  else {
    pcVar2 = *(code **)(iVar1 + 0x2a8);
    local_4 = pcVar2;
  }
  if (local_4 != (code *)0x0) {
    local_14 = *(int *)(param_1 + 4);
    local_10 = param_2;
    local_c = param_3;
    if (pcVar2 == FUN_baac7b60) {
      iVar1 = FUN_baac7b60(&local_14);
    }
    else {
      Ordinal_97(DAT_baadab40);
      iVar1 = (*pcVar2)(&stack0xffffffe8);
      Ordinal_98(DAT_baadab40);
    }
    if (iVar1 == 1) {
      return local_14;
    }
  }
  return 0;
}


