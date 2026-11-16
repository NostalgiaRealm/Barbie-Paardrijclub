
/* ==== FUN_70055c90 @ 70055c90 ==== 
 * signature: undefined __cdecl FUN_70055c90(int param_1)
 * body: 70055c90-70055cca
 */

void __cdecl FUN_70055c90(int param_1)

{
  int iVar1;
  int *piVar2;
  int local_1c [7];
  
  piVar2 = local_1c;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  local_1c[0] = 0x79616c70;
  local_1c[1] = 0x70014;
  FUN_700526a0(param_1,local_1c,0x1c);
  return;
}


