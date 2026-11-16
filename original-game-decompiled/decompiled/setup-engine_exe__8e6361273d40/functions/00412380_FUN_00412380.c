
/* ==== FUN_00412380 @ 00412380 ==== 
 * signature: undefined __register FUN_00412380(int * param_1, int param_2)
 * body: 00412380-004123e3
 */

void FUN_00412380(int *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < param_2) && (param_1[0xf] != 0)) {
    iVar1 = FUN_00412170((int)param_1);
    if (param_2 < iVar1) goto LAB_004123a1;
  }
  FUN_00411490();
LAB_004123a1:
  iVar1 = FUN_0040b954((undefined4 *)param_1[0xf],param_2);
  FUN_0040b8f8((undefined4 *)param_1[0xf],param_2);
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x88) = 0;
  *(undefined4 *)(iVar1 + 0x8c) = 0;
  if (param_1[9] != 0) {
    FUN_00411e94(param_1);
  }
  (**(code **)(*param_1 + 0x28))(param_1,1);
  return;
}


