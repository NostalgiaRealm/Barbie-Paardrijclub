
/* ==== FUN_004231e9 @ 004231e9 ==== 
 * signature: undefined __register FUN_004231e9(int * param_1, undefined4 param_2)
 * body: 004231e9-004231eb
 */

void FUN_004231e9(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(char *)((int)param_1 + 0x115) == '\0') {
    if ((*(char *)((int)param_1 + 0x37) == '\0') || ((char)param_1[0xe] == '\0')) {
      uVar1 = FUN_00409338(0x412ee0,CONCAT31((int3)((uint)param_2 >> 8),1),0xf02e);
      param_1 = (int *)FUN_004031a0(uVar1);
    }
    FUN_004220f8(param_1);
  }
  return;
}


