
/* ==== DrvSetRenderTarget @ 5222a940 ==== 
 * signature: undefined4 __cdecl DrvSetRenderTarget(int * param_1, int * param_2, int * param_3, int param_4)
 * body: 5222a940-5222aba4
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __cdecl DrvSetRenderTarget(int *param_1,int *param_2,int *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  undefined4 unaff_EBX;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined4 unaff_retaddr;
  int local_40c [3];
  byte local_400 [1024];
  
                    /* 0xa940  3  DrvSetRenderTarget */
  local_40c[1] = 0;
  iVar2 = *(int *)(param_4 + 0x972);
  iVar4 = RLDDICreatePixmapFromSurface(local_40c,param_1);
  if (iVar4 != 0) {
    return 0x80070057;
  }
  if ((param_2 != (int *)0x0) &&
     (iVar4 = RLDDICreatePixmapFromSurface(local_40c + 1,param_2), iVar4 != 0)) {
    return 0x80070057;
  }
  *(undefined4 *)(iVar2 + 0xc) = **(undefined4 **)(iVar2 + 0x44c);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(*(int *)(iVar2 + 0x44c) + 4);
  if (*(int *)(local_40c[0] + 0x14) == 0) {
    puVar5 = FUN_522279e0(*(uint *)(local_40c[0] + 0x1c));
    *(uint **)(iVar2 + 0x40) = puVar5;
  }
  else {
    iVar4 = (**(code **)(*param_3 + 0x10))(param_3,0,0,0x100,local_400);
    if (iVar4 != 0) {
      return 0x80070057;
    }
    local_40c[2] = FUN_52227d00();
    *(int *)(iVar2 + 0x3c) = local_40c[2];
    pbVar6 = local_400 + 3;
    *(int *)(local_40c[2] + 0x414) = iVar2;
    puVar8 = (undefined4 *)(iVar2 + 0x48);
    for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    iVar4 = 0;
    pbVar7 = (byte *)(iVar2 + 0x4b);
    do {
      bVar1 = *pbVar6;
      *pbVar7 = bVar1;
      if ((bVar1 & 0xc0) == 0) {
        FUN_522280b0(*(int **)(iVar2 + 0x3c),iVar4);
      }
      else if ((bVar1 & 0xc0) == 0x40) {
        FUN_52227e50(*(int **)(iVar2 + 0x3c),iVar4,(uint)pbVar6[-3],(uint)pbVar6[-2],
                     (uint)pbVar6[-1]);
        pbVar7[-3] = pbVar6[-3];
        pbVar7[-2] = pbVar6[-2];
        pbVar7[-1] = pbVar6[-1];
      }
      pbVar7 = pbVar7 + 4;
      pbVar6 = pbVar6 + 4;
      iVar4 = iVar4 + 1;
    } while (pbVar6 < &stack0x00000003);
    *(code **)(local_40c[2] + 0x420) = FUN_5222a2e0;
  }
  piVar3 = *(int **)(iVar2 + 0x28);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = *(int **)(iVar2 + 0x2c);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = *(int **)(iVar2 + 0x30);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  (**(code **)(*param_1 + 4))(param_1);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  *(undefined4 *)(iVar2 + 0x28) = unaff_retaddr;
  *(int **)(iVar2 + 0x2c) = param_1;
  *(int **)(iVar2 + 0x30) = param_2;
  *(undefined4 *)(iVar2 + 0x448) = 1;
  RLDDIDestroyPixmap(*(int *)(iVar2 + 0x44c));
  *(undefined4 *)(iVar2 + 0x44c) = unaff_EBX;
  RLDDIDestroyPixmap(*(int *)(iVar2 + 0x450));
  *(int *)(iVar2 + 0x450) = local_40c[0];
  *(undefined4 *)(iVar2 + 0xc) = **(undefined4 **)(iVar2 + 0x44c);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(*(int *)(iVar2 + 0x44c) + 4);
  return 0;
}


