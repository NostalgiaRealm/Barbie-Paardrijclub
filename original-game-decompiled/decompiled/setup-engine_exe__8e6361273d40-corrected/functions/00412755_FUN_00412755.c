
/* ==== FUN_00412755 @ 00412755 ==== 
 * signature: undefined4 __register FUN_00412755(int * param_1, undefined4 param_2, undefined1 * param_3, undefined1 * param_4)
 * body: 00412755-00412757
 */

undefined4 FUN_00412755(int *param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined3 uVar1;
  undefined1 *puVar2;
  undefined3 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_20;
  code *pcStackY_1c;
  char cStack_5;
  
  cStack_5 = '\x01';
  uVar1 = 0;
  if ((int *)param_1[0x11] != (int *)0x0) {
    pcStackY_1c = (code *)0x412775;
    puVar2 = param_4;
    cStack_5 = FUN_00412758((int *)param_1[0x11],param_4,param_3,(int)param_4);
    param_3 = puVar2;
    uVar1 = extraout_var;
  }
  if (cStack_5 == '\x01') {
    if (*(char *)((int)param_1 + 0x29) == '\0') {
      cStack_5 = '\0';
    }
    else {
      pcStackY_1c = thunk_FUN_00402ef4;
      uStackY_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_20;
      (**(code **)(*param_1 + 0x2c))(param_1,*param_1,param_3);
      if (*(short *)(*(int *)(param_4 + -4) + 0x40) != *(short *)(param_4 + -6)) {
        cStack_5 = '\x02';
      }
      uVar1 = 0;
      *in_FS_OFFSET = uStackY_20;
    }
  }
  return CONCAT31(uVar1,cStack_5);
}


