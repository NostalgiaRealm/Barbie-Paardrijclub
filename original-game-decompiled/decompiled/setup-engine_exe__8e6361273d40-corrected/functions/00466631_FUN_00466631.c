
/* ==== FUN_00466631 @ 00466631 ==== 
 * signature: undefined4 __register FUN_00466631(int * param_1, int * param_2, char param_3, int param_4)
 * body: 00466631-00466633
 */

undefined4 FUN_00466631(int *param_1,int *param_2,char param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((param_3 == '\0') || (*(int *)(param_4 + 0x1c) != 0)) {
    uVar1 = FUN_00466340(param_1,param_2,*(undefined **)(param_4 + 0x18),*(byte **)(param_4 + 0x24),
                         *(undefined **)(param_4 + 0x20),*(undefined **)(param_4 + 0x1c));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


