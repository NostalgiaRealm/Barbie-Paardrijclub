
/* ==== FUN_70006180 @ 70006180 ==== 
 * signature: int __stdcall FUN_70006180(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 70006180-70006204
 */

int FUN_70006180(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  switch(*param_2) {
  case 4:
    iVar1 = FUN_70006110(param_1,FUN_70005fa0,(int)param_2,param_3,0);
    return iVar1;
  case 5:
    iVar1 = FUN_70006110(param_1,FUN_70006010,(int)param_2,param_3,0x3c);
    return iVar1;
  case 6:
    iVar1 = FUN_70006110(param_1,FUN_70006010,(int)param_2,param_3,0x40);
    return iVar1;
  default:
    return -0x7fffbfff;
  case 10:
    iVar1 = FUN_70006110(param_1,FUN_70006090,(int)param_2,param_3,0);
    return iVar1;
  }
}


