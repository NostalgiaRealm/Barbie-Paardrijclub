
/* ==== FUN_0046c8f0 @ 0046c8f0 ==== 
 * signature: undefined __cdecl FUN_0046c8f0(ushort * param_1, int param_2, WORD param_3, uint * param_4)
 * body: 0046c8f0-0046ca7d
 */

void __cdecl FUN_0046c8f0(ushort *param_1,int param_2,WORD param_3,uint *param_4)

{
  uint *local_a8;
  undefined2 local_a2;
  undefined2 local_a0;
  undefined2 local_9e;
  undefined4 local_9c;
  int local_98 [17];
  undefined4 uStack_54;
  undefined4 local_50 [17];
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed0d3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00469ed0(local_50);
  local_4 = 0;
  FUN_00470250(local_98,1);
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((short)param_3 < 9) {
    FUN_0046f160(local_98,param_2);
  }
  FUN_00470420(local_98,1,1,(int *)0x0,0,param_3);
  FUN_0046a310(local_50,local_98);
  FUN_0046a360((int)local_50);
  FUN_0046b9d0(local_50,0,0,param_1);
  FUN_0046b8a0(local_50,0,0,param_1);
  if (param_4 == (uint *)0x0) goto LAB_0046ca27;
  FUN_0046d960(local_98);
  FUN_00494550(local_98,&local_a8,&local_a0,&local_9e,&local_a2,&local_9c);
  if (local_a8 == (uint *)0x0) {
switchD_0046c9ef_caseD_2:
    *param_4 = 0xffffffff;
  }
  else {
    switch(param_3) {
    case 1:
      *param_4 = (byte)*local_a8 & 0x80;
      break;
    default:
      goto switchD_0046c9ef_caseD_2;
    case 4:
      *param_4 = (byte)*local_a8 & 0x70;
      break;
    case 8:
      *param_4 = (uint)(byte)*local_a8;
      break;
    case 0x10:
      *param_4 = (uint)(ushort)*local_a8;
      break;
    case 0x20:
      *param_4 = *local_a8;
    }
  }
LAB_0046ca27:
  FUN_0046d970(local_98);
  FUN_0046a780((int)local_50);
  local_4 = local_4 & 0xffffff00;
  FUN_00470340(local_98);
  FUN_00477cb0(&uStack_54);
  local_4 = 0xffffffff;
  FUN_0046a140(local_50);
  ExceptionList = pvStack_c;
  return;
}


