
/* ==== FUN_004688ac @ 004688ac ==== 
 * signature: undefined __register FUN_004688ac(byte param_1, int param_2, uint param_3)
 * body: 004688ac-004688d6;004688ff-00468956
 */

void FUN_004688ac(byte param_1,int param_2,uint param_3)

{
  LPARAM LVar1;
  undefined4 local_c;
  
  if (DAT_0047eec8 != '\0') {
    local_c._1_3_ = (undefined3)(param_3 >> 8);
    switch(param_1) {
    case 5:
      local_c = param_3 & 0xffffff00;
      break;
    case 6:
      local_c = CONCAT31(local_c._1_3_,1);
      break;
    default:
      goto switchD_004688d0_caseD_7;
    case 8:
      local_c = CONCAT31(local_c._1_3_,2);
      break;
    case 9:
      local_c = CONCAT31(local_c._1_3_,3);
      break;
    case 10:
      local_c = CONCAT31(local_c._1_3_,4);
      break;
    case 0xb:
      local_c = CONCAT31(local_c._1_3_,5);
      break;
    case 0xc:
      local_c = CONCAT31(local_c._1_3_,6);
      break;
    case 0xd:
      local_c = CONCAT31(local_c._1_3_,7);
      break;
    case 0xe:
      local_c = CONCAT31(local_c._1_3_,8);
    }
    LVar1 = FUN_0040b954(*(undefined4 **)(&DAT_0047ef24 + (uint)param_1 * 4),param_2);
    FUN_004601d4((byte)local_c,LVar1,(undefined1 *)((int)&local_c + 1));
  }
switchD_004688d0_caseD_7:
  return;
}


