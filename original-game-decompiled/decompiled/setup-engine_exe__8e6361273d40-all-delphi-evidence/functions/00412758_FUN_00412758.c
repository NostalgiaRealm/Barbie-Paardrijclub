
/* ==== FUN_00412758 @ 00412758 ==== 
 * signature: char __register FUN_00412758(int * param_1, undefined4 param_2, undefined1 * param_3, int param_4)
 * body: 00412758-004127ba
 */

char FUN_00412758(int *param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_20;
  code *pcStackY_1c;
  char local_5;
  
  local_5 = '\x01';
  if ((int *)param_1[0x11] != (int *)0x0) {
    pcStackY_1c = (code *)0x412775;
    puVar1 = (undefined1 *)param_4;
    local_5 = FUN_00412758((int *)param_1[0x11],param_4,param_3,param_4);
    param_3 = puVar1;
  }
  if (local_5 == '\x01') {
    if (*(char *)((int)param_1 + 0x29) == '\0') {
      local_5 = '\0';
    }
    else {
      pcStackY_1c = thunk_FUN_00402ef4;
      uStackY_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_20;
      (**(code **)(*param_1 + 0x2c))(param_1,*param_1,param_3);
      if (*(short *)(*(int *)(param_4 + -4) + 0x40) != *(short *)(param_4 + -6)) {
        local_5 = '\x02';
      }
      *in_FS_OFFSET = uStackY_20;
    }
  }
  return local_5;
}


