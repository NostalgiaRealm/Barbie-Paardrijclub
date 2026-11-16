
/* ==== FUN_20024f81 @ 20024f81 ==== 
 * signature: undefined4 __stdcall FUN_20024f81(int * param_1, undefined4 * param_2, SIZE_T * param_3)
 * body: 20024f81-20024f8f
 */

undefined4 FUN_20024f81(int *param_1,undefined4 *param_2,SIZE_T *param_3)

{
  int iVar1;
  SIZE_T SVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iStack_50;
  undefined4 *puStack_4c;
  int aiStack_48 [18];
  
  if (((param_1 == (int *)0x0) || (param_1[1] == 0)) || (param_1[6] == 0)) {
    return 0;
  }
  if (*param_1 != 0x11) {
    _AIL_set_error_4(s_Data_is_not_compressed__2003c2f4);
    return 0;
  }
  uVar4 = param_1[5] * param_1[6] & 0xfffffff;
  SVar2 = uVar4 * 2 + 0x2c;
  iVar1 = uVar4 * 2;
  puVar3 = _AIL_mem_alloc_lock_4(SVar2);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  *puVar3 = DAT_2003c30c;
  puVar3[1] = iVar1 + 0x24;
  puVar3[2] = DAT_2003c314;
  puVar3[3] = DAT_2003c31c;
  puVar3[4] = 0x10;
  *(undefined2 *)(puVar3 + 5) = 1;
  *(short *)((int)puVar3 + 0x16) = (short)param_1[5];
  puVar3[6] = param_1[3];
  *(short *)(puVar3 + 8) = (short)((int)(param_1[5] * 0x10 + (param_1[5] * 0x10 >> 0x1f & 7U)) >> 3)
  ;
  puVar3[7] = (param_1[5] * param_1[3] & 0xfffffffU) * 2;
  *(undefined2 *)((int)puVar3 + 0x22) = 0x10;
  puVar3[9] = DAT_2003c324;
  puStack_4c = puVar3 + 0xb;
  puVar3[10] = iVar1;
  aiStack_48[0] = param_1[7];
  aiStack_48[2] = 0;
  aiStack_48[1] = 0;
  iStack_50 = param_1[1];
  if (param_1[5] == 2) {
    FUN_20016ec1((int *)&puStack_4c,&iStack_50,iVar1,param_1[2],aiStack_48);
  }
  else {
    FUN_20016db4((int *)&puStack_4c,&iStack_50,iVar1,param_1[2],aiStack_48);
  }
  if (param_3 != (SIZE_T *)0x0) {
    *param_3 = SVar2;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = puVar3;
    return 1;
  }
  _AIL_mem_free_lock_4(puVar3);
  return 1;
}


