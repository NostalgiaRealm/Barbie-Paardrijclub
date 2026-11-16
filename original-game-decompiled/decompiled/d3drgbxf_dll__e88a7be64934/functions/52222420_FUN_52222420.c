
/* ==== FUN_52222420 @ 52222420 ==== 
 * signature: int __cdecl FUN_52222420(int param_1, undefined4 param_2, int * param_3, uint * param_4)
 * body: 52222420-522228e2
 */

int __cdecl FUN_52222420(int param_1,undefined4 param_2,int *param_3,uint *param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  
  bVar2 = false;
  switch(param_2) {
  case 0:
    *(int *)(*(int *)(param_1 + 0x1c) + 8) = param_1;
    *param_4 = (uint)FUN_52222420;
    param_4[2] = (uint)FUN_52222420;
    param_4[3] = (uint)FUN_52222420;
    param_4[4] = (uint)FUN_52222420;
    param_4[0x2f] = (uint)FUN_52222420;
    param_4[0x30] = (uint)FUN_52222420;
    param_4[0x2b] = (uint)FUN_522240f0;
    param_4[0x2c] = (uint)FUN_52222420;
    param_4[0x2d] = (uint)FUN_52222420;
    param_4[0x1b] = (uint)FUN_522229a0;
    param_4[0x1c] = (uint)FUN_522229b0;
    param_4[0x1d] = (uint)FUN_52222a00;
    param_4[0x1f] = (uint)FUN_522233f0;
    param_4[0x1e] = (uint)FUN_52223a40;
    param_4[0x15] = (uint)FUN_52222420;
    param_4[0x46] = (uint)FUN_52222420;
    param_4[0x47] = (uint)FUN_52222420;
    param_4[0x48] = (uint)FUN_52222420;
    param_4[0x49] = (uint)FUN_52222420;
    param_4[0x4f] = (uint)FUN_52222420;
    param_4[0x31] = (uint)FUN_52222420;
    param_4[0x35] = (uint)FUN_52222420;
    param_4[0x3b] = (uint)FUN_52222420;
    param_4[0x36] = (uint)FUN_52222420;
    param_4[0x3a] = (uint)FUN_52222420;
    param_4[0x37] = (uint)FUN_52222420;
    (**(code **)(*(int *)(param_1 + 0x20) + 0x28))(param_1,param_2,param_3,param_4);
    iVar3 = SetFillParams(param_1,(uint *)0x0,0);
    return iVar3;
  default:
    bVar2 = true;
    break;
  case 2:
    (**(code **)(*(int *)(param_1 + 0x20) + 0x28))(param_1,param_2,param_3,param_4);
    return 0;
  case 3:
    if (param_3 == (int *)0x0) {
      *(uint *)(param_1 + 0x28) = *param_4;
    }
    else if (param_3 == (int *)0x1) {
      *(uint *)(param_1 + 0x30) = *param_4;
    }
    else if (param_3 == (int *)0x2) {
      *(uint *)(param_1 + 0x2c) = *param_4;
    }
    break;
  case 4:
    *(int **)(param_1 + 0xe8) = param_3;
    puVar4 = param_4;
    puVar5 = (uint *)(param_1 + 0xec);
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    break;
  case 0x15:
    *(uint *)(param_1 + 0x98) = *param_4;
    *(uint *)(param_1 + 0x9c) = param_4[2];
    return 0;
  case 0x1b:
    iVar3 = FUN_522229a0();
    return iVar3;
  case 0x1c:
    iVar3 = FUN_522229b0(param_1,param_2,param_3,(int)param_4);
    return iVar3;
  case 0x1d:
    iVar3 = FUN_52222a00(param_1,param_2,(int)param_3,(int *)param_4);
    return iVar3;
  case 0x1e:
    iVar3 = FUN_52223a40(param_1,param_2,(int)param_3,(int)param_4);
    return iVar3;
  case 0x1f:
    iVar3 = FUN_522233f0(param_1,param_2,(int)param_3,(int)param_4);
    return iVar3;
  case 0x2b:
    iVar3 = FUN_522240f0(param_1,param_2,(int)param_3,param_4);
    return iVar3;
  case 0x2c:
    iVar3 = FUN_52224360(param_1,(int)param_3,param_4);
    return iVar3;
  case 0x2d:
    iVar3 = FUN_522240f0(param_1,param_2,(int)param_3,param_4);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_52224360(param_1,(int)param_3,param_4);
    return iVar3;
  case 0x2f:
    if (param_4 == (uint *)0x0) {
      *(undefined4 *)(param_1 + 0xd4) = 0;
    }
    else {
      *(uint **)(param_1 + 0xd8) = param_4;
      *(undefined4 *)(param_1 + 0xd4) = 1;
    }
    break;
  case 0x30:
    *(uint **)(param_1 + 0xe0) = param_4;
    break;
  case 0x31:
    iVar3 = FUN_522246d0(param_1,param_3);
    return iVar3;
  case 0x35:
    iVar3 = FUN_522246f0();
    return iVar3;
  case 0x36:
    iVar3 = FUN_52222290(param_1,param_3);
    return iVar3;
  case 0x37:
    iVar3 = FUN_52224960(param_1,param_3,(int *)param_4);
    return iVar3;
  case 0x3a:
    iVar3 = FUN_52224920(param_1,param_3,param_4);
    return iVar3;
  case 0x3b:
    iVar3 = FUN_52224b10(param_1,(uint)param_3,(int *)param_4);
    return iVar3;
  case 0x46:
    iVar3 = FUN_52224570(param_1,param_3,param_4);
    return iVar3;
  case 0x47:
    iVar3 = FUN_52222250(param_1,(int)param_3);
    return iVar3;
  case 0x48:
    iVar3 = FUN_52224680(param_1,param_3,param_4);
    return iVar3;
  case 0x49:
    return 0;
  case 0x4f:
    puVar4 = (uint *)(param_1 + 0x138);
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_4 = *puVar4;
      puVar4 = puVar4 + 1;
      param_4 = param_4 + 1;
    }
    return 0;
  }
  iVar3 = (**(code **)(*(int *)(param_1 + 0x20) + 0x28))(param_1,param_2,param_3,param_4);
  if ((iVar3 == -0x7789ff01) && (iVar1 = *(int *)(param_1 + 4), iVar1 != 0)) {
    iVar3 = (**(code **)(iVar1 + 0x18))(iVar1,param_2,param_3,param_4);
  }
  if ((!bVar2) && (iVar3 == -0x7789ff01)) {
    return 0;
  }
  return iVar3;
}


