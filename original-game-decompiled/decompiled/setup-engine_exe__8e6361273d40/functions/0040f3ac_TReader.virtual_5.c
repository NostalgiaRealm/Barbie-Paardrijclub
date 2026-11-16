
/* ==== TReader.virtual_5 @ 0040f3ac ==== 
 * signature: undefined __register TReader.virtual_5(int param_1, int * param_2, undefined4 * param_3)
 * body: 0040f3ac-0040f3d3
 * note: Independently verified entry; input bytes unchanged. Evidence: TReader.virtual_5
 */

/* Independently verified entry; input bytes unchanged. Evidence: TReader.virtual_5 */

void TReader_virtual_5(int param_1,int *param_2,undefined4 *param_3)

{
  if (*(short *)(param_1 + 0x3e) != 0) {
    (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0x40),param_1,param_2,param_3);
  }
  (**(code **)(*param_2 + 0x18))(param_2,*param_3);
  return;
}


