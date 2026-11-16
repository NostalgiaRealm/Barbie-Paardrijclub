
/* ==== FUN_5222d510 @ 5222d510 ==== 
 * signature: uint __cdecl FUN_5222d510(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 5222d510-5222d74b
 */

uint __cdecl
FUN_5222d510(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  ulonglong uVar2;
  undefined4 local_4;
  
  switch(param_2) {
  case 4:
    uVar1 = FUN_52230d70((int)param_1,param_3,param_4);
    return uVar1;
  case 5:
    uVar1 = FUN_52230a70((int)param_1);
    return uVar1;
  case 6:
    uVar1 = FUN_52230bf0((int)param_1,param_3,param_4);
    return uVar1;
  case 7:
    uVar1 = FUN_52230cb0(param_1,param_3);
    return uVar1;
  case 8:
    uVar1 = FUN_52230b30((int)param_1);
    return uVar1;
  default:
    return 0x887600ff;
  case 0xe:
    uVar1 = D3DHELTrans_TransformClipped((int)param_1,(int)param_3,(int)param_4);
    return uVar1;
  case 0xf:
    uVar2 = FUN_522221b0((int)param_1,(int)param_3,(int)param_4);
    return (uint)uVar2;
  case 0x10:
    uVar1 = FUN_5222db60((int)param_1,param_3,param_4);
    return uVar1;
  case 0x1c:
    uVar1 = FUN_52231e20((int)param_1,(int)param_4);
    return uVar1;
  case 0x1d:
    uVar1 = FUN_5222fba0((int)param_1,param_4);
    return uVar1;
  case 0x1e:
    uVar1 = FUN_5222edd0(param_1,param_4);
    return uVar1;
  case 0x1f:
    uVar1 = FUN_5222f460(param_1,param_4);
    return uVar1;
  case 0x35:
    uVar1 = FUN_522302e0((int)param_1,&local_4,(int)param_3);
    if (uVar1 == 0) {
      *param_4 = local_4;
      return 0;
    }
    break;
  case 0x36:
    uVar1 = FUN_522303a0((int)param_1);
    return uVar1;
  case 0x3a:
    uVar1 = FUN_52230450((int)param_1,(int)param_3);
    return uVar1;
  case 0x3e:
    uVar1 = FUN_52230e30((int)param_1,param_3,param_4);
    return uVar1;
  case 0x3f:
    uVar1 = FUN_52230ef0((int)param_1);
    return uVar1;
  case 0x41:
    uVar1 = FUN_52230fb0((int)param_1,param_3,param_4);
    return uVar1;
  case 0x46:
    uVar1 = FUN_5222d800((int)param_1,param_3,param_4);
    return uVar1;
  case 0x47:
    uVar1 = FUN_5222d980(param_1,param_3);
    return uVar1;
  case 0x48:
    uVar1 = FUN_5222da50(param_1,(int)param_3,param_4,&local_4);
    return uVar1;
  case 0x49:
    uVar1 = FUN_5222dad0(param_1,(int)param_3);
    return uVar1;
  case 0x4d:
    uVar1 = FUN_52231130((int)param_1);
  }
  return uVar1;
}


