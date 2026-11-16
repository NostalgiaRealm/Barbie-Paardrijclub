
/* ==== GETMONITORINFO16CALL @ 1000:02c4 ==== 
 * signature: undefined __stdcall16far GETMONITORINFO16CALL(void)
 * body: 1000:02c4-1000:044b
 */

undefined4 __stdcall16far
GETMONITORINFO16CALL
          (undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4,undefined2 param_5
          ,undefined2 *param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9)

{
  undefined2 *puVar1;
  int unaff_BP;
  undefined2 uVar2;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  undefined4 local_e;
  undefined2 local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1020;
  local_e = (undefined2 *)CONCAT22(param_7,param_6);
  local_a = 0;
  local_14 = 0;
  local_12 = 0;
  local_10 = 0;
  FUN_1010_00fe(param_6,param_7,0,0x4a);
  *local_e = 0x4a;
  *param_3 = '\0';
  FUN_1000_00d2(param_8,param_9,0x8085,0,0,0,(undefined2 *)local_e,local_e._2_2_,0x4a,0);
  uVar2 = (undefined2)((ulong)local_e >> 0x10);
  puVar1 = (undefined2 *)local_e;
  if ((puVar1[2] == 0) && (puVar1[3] == 0)) {
    FUN_1000_00d2(param_8,param_9,0x85,0,0,0,puVar1,uVar2,0x4a,0);
    uVar2 = (undefined2)((ulong)local_e >> 0x10);
    if ((((undefined2 *)local_e)[2] == 0) && (((undefined2 *)local_e)[3] == 0)) {
      local_10 = -1;
      uVar2 = 0xffff;
      goto LAB_1000_0441;
    }
  }
  local_14 = param_1;
  local_12 = param_2;
  uVar2 = (undefined2)((ulong)local_e >> 0x10);
  local_10 = FUN_1000_005c(((undefined2 *)local_e)[0x16],((undefined2 *)local_e)[0x17],0,0,param_4,
                           param_5,1,0,(char *)param_3,param_3._2_2_,&local_14);
  if (*param_3 == '\0') {
    local_14 = param_1;
    local_12 = param_2;
    uVar2 = (undefined2)((ulong)local_e >> 0x10);
    local_10 = FUN_1000_005c(((undefined2 *)local_e)[0x16],((undefined2 *)local_e)[0x17],0,0,param_4
                             ,param_5,1,0,(char *)param_3,param_3._2_2_,&local_14);
  }
  if ((local_10 != 0) && (*param_3 != '\0')) {
    local_10 = 0;
  }
  uVar2 = 0;
LAB_1000_0441:
  return CONCAT22(uVar2,local_10);
}


