
/* ==== FUN_004324d8 @ 004324d8 ==== 
 * signature: undefined __register FUN_004324d8(uint param_1, undefined4 * param_2, int * param_3)
 * body: 004324d8-00432504;00432569-00432724
 */

void FUN_004324d8(uint param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  switch(param_1 & 0x7f) {
  case 0:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x43273c);
    break;
  case 1:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00431e00((int)param_2,(int *)&local_8);
    FUN_00403644(param_3,(undefined4 *)(DelphiKnownData_00432732 + 0x1e),local_8);
    break;
  case 2:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x432768);
    break;
  case 3:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x432780);
    break;
  case 4:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x432798);
    break;
  case 5:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x4327b0);
    break;
  case 6:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x4327c8);
    break;
  case 7:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x4327ec);
    break;
  case 8:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x432804);
    break;
  case 9:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x432828);
    break;
  case 10:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x432844);
    break;
  case 0xb:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x43285c);
    break;
  case 0xc:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x432878);
    break;
  case 0xd:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x432890);
    break;
  case 0xe:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x4328b0);
    break;
  case 0xf:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x4328c8);
    break;
  case 0x10:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x4328e0);
    break;
  case 0x11:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x4328f4);
    break;
  case 0x12:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x432910);
    break;
  case 0x13:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x432970);
    break;
  case 0x14:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403644(param_3,(undefined4 *)(DelphiKnownData_00432732 + 0x256),param_2);
    break;
  case 0x15:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x432934);
    break;
  case 0x16:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x432954);
    break;
  case 0x17:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x43299c);
    break;
  case 0x18:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,(int)param_2);
    break;
  default:
    FUN_00403518(param_3,0x4329bc);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0043272c;
  pcStack_1c = (code *)0x432724;
  FUN_00403484((int *)&local_8);
  return;
}


