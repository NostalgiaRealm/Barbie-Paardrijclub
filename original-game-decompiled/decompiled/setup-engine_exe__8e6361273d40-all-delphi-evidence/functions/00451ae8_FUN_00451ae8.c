
/* ==== FUN_00451ae8 @ 00451ae8 ==== 
 * signature: int __register FUN_00451ae8(int * param_1, uint * param_2, int * param_3, int param_4, int param_5)
 * body: 00451ae8-00451b97
 */

int FUN_00451ae8(int *param_1,uint *param_2,int *param_3,int param_4,int param_5)

{
  uint *puVar1;
  int local_18;
  int local_14;
  int *local_10;
  uint *local_c;
  int *local_8;
  
  local_18 = 0;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  puVar1 = (uint *)(**(code **)(param_4 + 0x20))(*(undefined4 *)(param_4 + 0x28),0x13,4);
  if (puVar1 == (uint *)0x0) {
    local_14 = -4;
  }
  else {
    local_14 = FUN_00451548(local_8,0x13,0x13,puVar1,&local_18,param_5,local_c,local_10,0,0);
    if (local_14 == -3) {
      *(char **)(param_4 + 0x18) = s_oversubscribed_dynamic_bit_lengt_0047ccc7;
    }
    else if ((local_14 == -5) || (*local_c == 0)) {
      *(char **)(param_4 + 0x18) = s_incomplete_dynamic_bit_lengths_t_0047ccef;
      local_14 = -3;
    }
    (**(code **)(param_4 + 0x24))(*(undefined4 *)(param_4 + 0x28),puVar1);
  }
  return local_14;
}


