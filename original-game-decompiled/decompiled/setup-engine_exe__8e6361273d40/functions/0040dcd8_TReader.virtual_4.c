
/* ==== TReader.virtual_4 @ 0040dcd8 ==== 
 * signature: int __register TReader.virtual_4(int param_1, int * param_2, undefined4 * param_3)
 * body: 0040dcd8-0040dd3d
 * note: Independently verified entry; input bytes unchanged. Evidence: TReader.virtual_4
 */

/* Independently verified entry; input bytes unchanged. Evidence: TReader.virtual_4 */

int TReader_virtual_4(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar2;
  int local_114;
  char local_110 [4];
  byte local_10c [256];
  
  FUN_0040398c(local_10c,param_3,0xff);
  iVar1 = TObject_MethodAddress(*param_2,local_10c);
  local_110[0] = iVar1 == 0;
  uVar2 = extraout_EDX;
  local_114 = iVar1;
  if (*(short *)(param_1 + 0x36) != 0) {
    iVar1 = (**(code **)(param_1 + 0x34))
                      (*(undefined4 *)(param_1 + 0x38),param_1,param_3,local_110,&local_114);
    uVar2 = extraout_EDX_00;
  }
  if (local_110[0] != '\0') {
    FUN_0040db1c(iVar1,uVar2);
  }
  return local_114;
}


