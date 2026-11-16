
/* ==== FUN_52226f90 @ 52226f90 ==== 
 * signature: undefined __cdecl FUN_52226f90(int param_1, undefined * param_2, int param_3, int param_4, undefined4 param_5, undefined2 param_6, int param_7)
 * body: 52226f90-52227017
 */

void __cdecl
FUN_52226f90(int param_1,undefined *param_2,int param_3,int param_4,undefined4 param_5,
            undefined2 param_6,int param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_54 [4];
  undefined4 local_44 [13];
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined2 local_6;
  
  piVar3 = local_54;
  for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  local_54[0] = *(int *)(param_1 + 100);
  local_54[1] = param_7 - param_4;
  local_54[2] = 1;
  puVar2 = &DAT_5223a088;
  puVar4 = local_44;
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  local_8 = 1;
  local_c = *(undefined4 *)(param_3 + 8);
  local_10 = param_5;
  local_6 = param_6;
  local_7 = 4;
  (*(code *)param_2)(param_1,param_3,local_54);
  return;
}


