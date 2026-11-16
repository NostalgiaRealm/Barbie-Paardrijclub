
/* ==== FUN_7000ad20 @ 7000ad20 ==== 
 * signature: uint __stdcall FUN_7000ad20(int * param_1, uint * param_2, uint param_3)
 * body: 7000ad20-7000aee0
 */

uint FUN_7000ad20(int *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint local_4;
  
  uVar2 = FUN_70007a20(param_1,0x7000a574);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_70008410(param_2,0x34);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_70008450(param_3,0x1ff);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  FUN_70002050(param_1[1]);
  uVar2 = FUN_7000ab30((int)param_1,(int)param_2,param_3);
  if (-1 < (int)uVar2) {
    local_4 = 0;
    if ((param_3 & 1) != 0) {
      param_2[2] = param_1[0x10];
    }
    if ((param_3 & 2) != 0) {
      param_2[3] = param_1[0x11];
    }
    if ((param_3 & 4) != 0) {
      param_2[4] = param_1[0x12];
    }
    if ((param_3 & 8) != 0) {
      puVar1 = param_2 + 5;
      uVar2 = param_1[0x13];
      *puVar1 = uVar2;
      if ((uVar2 != 0xffffffff) &&
         (local_4 = FUN_7000ac30(param_1,param_2[1],1,(int)puVar1,puVar1), uVar2 = local_4,
         (int)local_4 < 0)) goto LAB_7000aeca;
    }
    if ((param_3 & 0x10) != 0) {
      param_2[6] = param_1[0x14];
    }
    if ((param_3 & 0x100) != 0) {
      uVar2 = param_1[0x19];
      uVar3 = uVar2;
      if (param_2[0xb] < uVar2) {
        local_4 = 0x80040202;
        uVar3 = param_2[0xb];
      }
      iVar4 = param_1[0x1a];
      param_2[0xb] = uVar2;
      RtlMoveMemory(param_2[0xc],iVar4,uVar3);
    }
    if ((param_3 & 0x80) != 0) {
      if ((undefined4 *)param_1[0x18] == (undefined4 *)0x0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
        RtlZeroMemory((uchar *)(param_2[10] + 4),0x10);
        param_2[10] = param_1[0x18];
      }
      else {
        puVar5 = (undefined4 *)param_1[0x18];
        puVar7 = (undefined4 *)param_2[10];
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
      }
    }
    uVar2 = local_4;
    if ((param_3 & 0x60) != 0) {
      uVar2 = param_1[0x15];
      uVar3 = param_2[7];
      uVar6 = uVar2;
      if (uVar3 < uVar2) {
        param_2[7] = uVar2;
        local_4 = 0x80040202;
        uVar6 = uVar3;
      }
      param_2[7] = uVar2;
      if ((((param_3 & 0x20) == 0) ||
          (uVar2 = FUN_7000ac30(param_1,param_2[1],uVar6,param_2[8],param_1[0x16]), -1 < (int)uVar2)
          ) && (uVar2 = local_4, (param_3 & 0x40) != 0)) {
        FUN_7000aca0((int)param_1,(int)param_2,uVar6);
      }
    }
  }
LAB_7000aeca:
  local_4 = uVar2;
  FUN_70002070(param_1[1]);
  return local_4;
}


