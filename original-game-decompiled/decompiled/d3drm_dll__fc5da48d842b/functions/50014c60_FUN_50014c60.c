
/* ==== FUN_50014c60 @ 50014c60 ==== 
 * signature: undefined __cdecl FUN_50014c60(int param_1)
 * body: 50014c60-50014d2b
 */

void __cdecl FUN_50014c60(int param_1)

{
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(char *)(param_1 + 0xa9) != '\0') {
    FUN_50011150(&local_44);
    FUN_50011190(&local_44,(float *)(param_1 + 0x1bc),*(float *)(param_1 + 0x1c8));
    FUN_50011440(&local_44,(int *)(param_1 + 0x134),&local_44);
    if (*(int *)(param_1 + 0xac) < 2) {
      *(undefined4 *)(param_1 + 0xac) = 2;
    }
    *(undefined4 *)(param_1 + 0xb0) = local_40;
    *(undefined4 *)(param_1 + 0xb4) = local_3c;
    *(undefined4 *)(param_1 + 0xb8) = local_38;
    *(undefined4 *)(param_1 + 0xc0) = local_30;
    *(undefined4 *)(param_1 + 0xc4) = local_2c;
    *(undefined4 *)(param_1 + 200) = local_28;
    *(undefined4 *)(param_1 + 0xd0) = local_20;
    *(undefined4 *)(param_1 + 0xd4) = local_1c;
    *(undefined4 *)(param_1 + 0xd8) = local_18;
  }
  return;
}


