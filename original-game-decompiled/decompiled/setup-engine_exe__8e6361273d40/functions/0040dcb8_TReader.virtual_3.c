
/* ==== TReader.virtual_3 @ 0040dcb8 ==== 
 * signature: uint __register TReader.virtual_3(int param_1, undefined4 param_2, uint param_3)
 * body: 0040dcb8-0040dcd7
 * note: Independently verified entry; input bytes unchanged. Evidence: TReader.virtual_3
 */

/* Independently verified entry; input bytes unchanged. Evidence: TReader.virtual_3 */

uint TReader_virtual_3(int param_1,undefined4 param_2,uint param_3)

{
  uint local_8;
  
  local_8 = param_3 & 0xffffff00;
  if (*(short *)(param_1 + 0x46) != 0) {
    param_1 = (**(code **)(param_1 + 0x44))
                        (*(undefined4 *)(param_1 + 0x48),param_1,param_2,&local_8);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),(undefined1)local_8);
}


