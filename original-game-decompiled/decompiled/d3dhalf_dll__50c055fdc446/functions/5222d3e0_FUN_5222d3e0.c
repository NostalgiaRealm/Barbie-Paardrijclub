
/* ==== FUN_5222d3e0 @ 5222d3e0 ==== 
 * signature: undefined __cdecl FUN_5222d3e0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 5222d3e0-5222d463
 */

void __cdecl
FUN_5222d3e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64 [20];
  undefined4 local_14;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    local_74 = param_3;
    local_6c = param_5;
    local_70 = param_4;
    local_68 = param_6;
    puVar3 = local_64;
    for (iVar2 = 0x19; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_64[0] = 100;
    local_14 = param_2;
    do {
      iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_74,0,0,0x2000000,local_64);
    } while (iVar2 == -0x7789fde4);
  }
  return;
}


