
/* ==== FUN_0044ac56 @ 0044ac56 ==== 
 * signature: undefined __register FUN_0044ac56(int * param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, byte param_7, undefined1 param_8, undefined1 param_9, undefined4 * param_10, undefined1 param_11)
 * body: 0044ac56-0044ac57
 */

void FUN_0044ac56(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined1 param_5,
                 undefined1 param_6,byte param_7,undefined1 param_8,undefined1 param_9,
                 undefined4 *param_10,undefined1 param_11)

{
  int iVar1;
  
  FUN_0044a1dc((int)param_1,param_3);
  iVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x14))((int *)param_1[0x3f],param_3);
  *(undefined1 *)(iVar1 + 8) = param_11;
  *(undefined1 *)(iVar1 + 4) = param_6;
  *(undefined4 *)(iVar1 + 0xc) = param_4;
  *(undefined1 *)(iVar1 + 9) = param_9;
  FUN_004034d4((int *)(iVar1 + 0x14),param_10);
  *(undefined1 *)(iVar1 + 5) = param_8;
  *(undefined1 *)(iVar1 + 6) = param_5;
  FUN_0044b78c(param_1,param_3,(&DAT_0047b8e4)[param_7],'\0','\x01');
  FUN_0044bf14((int)param_1);
  return;
}


