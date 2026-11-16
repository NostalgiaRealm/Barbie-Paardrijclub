
/* ==== FUN_70051480 @ 70051480 ==== 
 * signature: undefined __cdecl FUN_70051480(int param_1, int param_2, int param_3)
 * body: 70051480-700514d4
 */

void __cdecl FUN_70051480(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_1c [7];
  
  piVar1 = local_1c;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
  }
  local_1c[0] = 0x79616c70;
  local_1c[1] = 0x7000b;
  if (param_3 == 0) {
    local_1c[1] = 0x7000c;
  }
  local_1c[3] = *(undefined4 *)(param_2 + 8);
  FUN_700526a0(param_1,local_1c,0x1c);
  return;
}


