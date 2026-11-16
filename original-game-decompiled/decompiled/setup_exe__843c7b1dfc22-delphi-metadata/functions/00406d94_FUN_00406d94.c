
/* ==== FUN_00406d94 @ 00406d94 ==== 
 * signature: uint __register FUN_00406d94(undefined4 * param_1, uint param_2, int param_3)
 * body: 00406d94-00406de1
 */

uint FUN_00406d94(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_3 + 0xc);
  if ((uVar1 != 0xffffffff) && ((int)uVar1 < (int)param_2)) {
    param_2 = uVar1;
  }
  if (*(char *)(param_3 + 0x11) == '\0') {
    FUN_00402690(param_1,*(undefined4 **)(param_3 + 4),param_2);
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + param_2;
  }
  else {
    FUN_00403d34(*(undefined4 **)(param_3 + 4),param_1,param_2,(uint *)0x0);
    FUN_00402654();
  }
  if (*(int *)(param_3 + 0xc) != -1) {
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) - param_2;
  }
  return param_2;
}


