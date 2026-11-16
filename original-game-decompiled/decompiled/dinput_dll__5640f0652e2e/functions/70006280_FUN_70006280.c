
/* ==== FUN_70006280 @ 70006280 ==== 
 * signature: undefined4 __stdcall FUN_70006280(int param_1, undefined4 * param_2, int param_3)
 * body: 70006280-70006320
 */

undefined4 FUN_70006280(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  switch(*param_2) {
  case 3:
    break;
  case 4:
    uVar1 = FUN_70006230(param_1,(int)param_2,param_3);
    return uVar1;
  case 5:
    uVar1 = FUN_70006010(param_1,param_2[2],param_3,0x3c,0);
    return uVar1;
  case 6:
    uVar1 = FUN_70006010(param_1,param_2[2],param_3,0x40,0);
    return uVar1;
  default:
    return 0x80004001;
  case 10:
    uVar1 = FUN_70006090(param_1,param_2[2],param_3,0,0);
    return uVar1;
  }
  if ((param_2[2] & 0x10) != 0) {
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0xc);
    return 0;
  }
  return 0x80004001;
}


