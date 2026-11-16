
/* ==== FUN_0041c594 @ 0041c594 ==== 
 * signature: undefined __register FUN_0041c594(HANDLE param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 0041c594-0041c5dc
 */

void FUN_0041c594(HANDLE param_1,int *param_2,undefined4 *param_3,int param_4)

{
  undefined4 local_2c [3];
  short local_1e;
  undefined4 local_18;
  
  FUN_0041c4e0(param_1,local_2c,param_4);
  if (local_1e == 0x18) {
    *param_2 = 0x28;
  }
  else {
    *param_2 = (1 << ((byte)local_1e & 0x1f)) * 4 + 0x28;
  }
  *param_3 = local_18;
  return;
}


