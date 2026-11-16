
/* ==== LateAllocateSurfaceMem @ baab77c0 ==== 
 * signature: int __stdcall LateAllocateSurfaceMem(int param_1, int param_2, SIZE_T param_3, int param_4)
 * body: baab77c0-baab7951
 */

int LateAllocateSurfaceMem(int param_1,int param_2,SIZE_T param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  SIZE_T local_c;
  int *local_8;
  undefined4 local_4;
  
                    /* 0x177c0  17  LateAllocateSurfaceMem */
  local_8 = *(int **)(param_1 + 4);
  iVar1 = local_8[1];
  if (*(int *)(iVar1 + 0x14) != 0) {
    uVar2 = *(uint *)(iVar1 + 4);
    *(uint *)(iVar1 + 4) = uVar2 & 0xfffffffe;
    uVar2 = uVar2 & 0xffffdffe;
    *(uint *)(iVar1 + 4) = uVar2;
    if (param_2 == 3) {
      *(uint *)(iVar1 + 4) = uVar2 | 0x2000;
    }
    return 0;
  }
  if (param_2 == 2) {
    *(undefined4 *)(iVar1 + 0x14) = 2;
    *(SIZE_T *)(iVar1 + 0xc) = param_3;
    *(int *)(iVar1 + 8) = param_4;
    if ((local_8[8] & 0x4000U) == 0) {
      iVar3 = -0x7ff8fff2;
      uVar4 = FUN_baac9160((int)local_8,*(int *)(iVar1 + 0xc),param_4,&local_c,&local_4);
      *(undefined4 *)(iVar1 + 0x14) = uVar4;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    else {
      iVar3 = FUN_baaae1a0(*(int *)(*local_8 + 8),(int *)&local_8,1);
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      iVar3 = 0;
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
    }
    return iVar3;
  }
  if (param_2 == 3) {
    if (param_3 == 0) {
      return -0x7ff8ffa9;
    }
    local_c = param_3;
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x2000;
    if ((local_8[8] & 0x4000U) == 0) {
      param_1 = -0x7ff8fff2;
      uVar4 = FUN_baac9160((int)local_8,param_3,1,&local_c,&local_4);
      *(undefined4 *)(iVar1 + 0x14) = uVar4;
      *(SIZE_T *)(iVar1 + 0x18) = local_c;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    else {
      *(SIZE_T *)(iVar1 + 0x18) = param_3;
      *(undefined2 *)(iVar1 + 0x1c) = 1;
      *(undefined4 *)(iVar1 + 0x14) = 3;
      param_1 = FUN_baaae1a0(*(int *)(*local_8 + 8),(int *)&local_8,1);
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
      return 0;
    }
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xffffdfff;
  }
  return param_1;
}


