
/* ==== TWinControl.message_65514 @ 00417bc8 ==== 
 * signature: undefined1 __register TWinControl.message_65514(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00417bc8-00417c22
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65514
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65514 */

undefined1 TWinControl_message_65514(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_10;
  
  uVar1 = TControl_message_65514(param_1,param_2,param_3);
  local_10._0_2_ = CONCAT11(uVar1,(char)param_2);
  local_10 = (uint)(ushort)local_10;
  iVar3 = FUN_00416720((int)param_1);
  iVar3 = iVar3 + -1;
  if (-1 < iVar3) {
    do {
      if (((byte)local_10 & local_10._1_1_) != 0) break;
      piVar4 = (int *)FUN_004166f0((int)param_1,iVar3);
      bVar2 = FUN_00402c84(piVar4,CONCAT31((int3)((uint)extraout_EDX >> 8),(byte)local_10),
                           extraout_ECX);
      local_10._0_2_ = CONCAT11(bVar2 | local_10._1_1_,(byte)local_10);
      local_10 = (uint)(ushort)local_10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  return local_10._1_1_;
}


