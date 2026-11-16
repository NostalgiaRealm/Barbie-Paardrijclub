
/* ==== FUN_00413e30 @ 00413e30 ==== 
 * signature: undefined __fastcall FUN_00413e30(undefined4 * param_1)
 * body: 00413e30-00413f2d
 */

void __fastcall FUN_00413e30(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ea2a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f1ad4;
  param_1[3] = &PTR_FUN_007f1acc;
  param_1[6] = &PTR_FUN_007f1ac0;
  param_1[0x1b] = &PTR_FUN_007f1ab8;
  param_1[0x1f] = &PTR_FUN_007f1aa8;
  local_4 = 0;
  if ((undefined4 *)param_1[0x8f] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x8f])(1);
  }
  if ((undefined4 *)param_1[0x8e] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x8e])(1);
  }
  FUN_0041d760((int)param_1);
  FUN_00446c80((int *)&DAT_008020a0);
  FUN_00446c80((int *)s_TackGroomBrush_00802090);
  FUN_00446c80((int *)s_TackGroomBrushCursor_00802078);
  FUN_00446c80((int *)s_TackGroomBrushMask_00802064);
  FUN_00446c80((int *)s_TackGroomBrushWet_00802050);
  FUN_00446c80((int *)s_TackGroomBrushWetUp_0080203c);
  FUN_00446c80((int *)s_TackGroomBucket_0080202c);
  FUN_00446c80((int *)s_TackGroomComb_0080201c);
  FUN_00446c80((int *)s_TackGroomCombCursor_00802008);
  FUN_00446c80((int *)s_TackGroomCombWall_00801ff4);
  FUN_00446c80((int *)&DAT_00801fec);
  local_4 = 0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = pvStack_c;
  return;
}


