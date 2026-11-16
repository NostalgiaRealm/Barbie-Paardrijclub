
/* ==== FUN_00451b98 @ 00451b98 ==== 
 * signature: int __register FUN_00451b98(uint param_1, uint param_2, int * param_3, int param_4, int param_5, int * param_6, int * param_7, uint * param_8, uint * param_9)
 * body: 00451b98-00451d0b
 */

int FUN_00451b98(uint param_1,uint param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7,uint *param_8,uint *param_9)

{
  uint *puVar1;
  int local_18;
  int local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  local_18 = 0;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  puVar1 = (uint *)(**(code **)(param_4 + 0x20))(*(undefined4 *)(param_4 + 0x28),0x120,4);
  if (puVar1 == (uint *)0x0) {
    local_14 = -4;
  }
  else {
    local_14 = FUN_00451548(local_10,local_8,0x101,puVar1,&local_18,param_5,param_9,param_7,0x47ba24
                            ,0x47b9a8);
    if ((local_14 == 0) && (*param_9 != 0)) {
      local_14 = FUN_00451548(local_10 + local_8,local_c,0,puVar1,&local_18,param_5,param_8,param_6,
                              0x47bb18,0x47baa0);
      if ((local_14 == 0) && ((*param_8 != 0 || (local_8 < 0x102)))) {
        (**(code **)(param_4 + 0x24))(*(undefined4 *)(param_4 + 0x28),puVar1);
        local_14 = 0;
      }
      else {
        if (local_14 == -3) {
          *(char **)(param_4 + 0x18) = s_oversubscribed_distance_tree_0047cd55;
        }
        else if (local_14 == -5) {
          *(char **)(param_4 + 0x18) = s_incomplete_distance_tree_0047cd72;
          local_14 = -3;
        }
        else if (local_14 != -4) {
          *(char **)(param_4 + 0x18) = s_empty_distance_tree_with_lengths_0047cd8b;
          local_14 = -3;
        }
        (**(code **)(param_4 + 0x24))(*(undefined4 *)(param_4 + 0x28),puVar1);
      }
    }
    else {
      if (local_14 == -3) {
        *(char **)(param_4 + 0x18) = s_oversubscribed_literal_length_tr_0047cd13;
      }
      else if (local_14 != -4) {
        *(char **)(param_4 + 0x18) = s_incomplete_literal_length_tree_0047cd36;
        local_14 = -3;
      }
      (**(code **)(param_4 + 0x24))(*(undefined4 *)(param_4 + 0x28),puVar1);
    }
  }
  return local_14;
}


