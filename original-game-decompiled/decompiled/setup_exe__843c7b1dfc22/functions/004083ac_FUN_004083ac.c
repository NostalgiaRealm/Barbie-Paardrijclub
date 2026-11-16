
/* ==== FUN_004083ac @ 004083ac ==== 
 * signature: int __register FUN_004083ac(uint param_1, uint param_2, int * param_3, int param_4, int param_5, int * param_6, int * param_7, uint * param_8, uint * param_9)
 * body: 004083ac-0040851f
 */

int FUN_004083ac(uint param_1,uint param_2,int *param_3,int param_4,int param_5,int *param_6,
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
    local_14 = FUN_00407d5c(local_10,local_8,0x101,puVar1,&local_18,param_5,param_9,param_7,0x40d24c
                            ,0x40d1d0);
    if ((local_14 == 0) && (*param_9 != 0)) {
      local_14 = FUN_00407d5c(local_10 + local_8,local_c,0,puVar1,&local_18,param_5,param_8,param_6,
                              0x40d340,0x40d2c8);
      if ((local_14 == 0) && ((*param_8 != 0 || (local_8 < 0x102)))) {
        (**(code **)(param_4 + 0x24))(*(undefined4 *)(param_4 + 0x28),puVar1);
        local_14 = 0;
      }
      else {
        if (local_14 == -3) {
          *(char **)(param_4 + 0x18) = s_oversubscribed_distance_tree_0040e57d;
        }
        else if (local_14 == -5) {
          *(char **)(param_4 + 0x18) = s_incomplete_distance_tree_0040e59a;
          local_14 = -3;
        }
        else if (local_14 != -4) {
          *(char **)(param_4 + 0x18) = s_empty_distance_tree_with_lengths_0040e5b3;
          local_14 = -3;
        }
        (**(code **)(param_4 + 0x24))(*(undefined4 *)(param_4 + 0x28),puVar1);
      }
    }
    else {
      if (local_14 == -3) {
        *(char **)(param_4 + 0x18) = s_oversubscribed_literal_length_tr_0040e53b;
      }
      else if (local_14 != -4) {
        *(char **)(param_4 + 0x18) = s_incomplete_literal_length_tree_0040e55e;
        local_14 = -3;
      }
      (**(code **)(param_4 + 0x24))(*(undefined4 *)(param_4 + 0x28),puVar1);
    }
  }
  return local_14;
}


