
/* ==== FUN_50010690 @ 50010690 ==== 
 * signature: undefined4 __cdecl FUN_50010690(float * param_1, int * * * param_2, uint param_3)
 * body: 50010690-500108a8
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/termination-fragment-evidence.json; original detector mapped this continuation after _abort to parent 50010690; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/termination-fragment-evidence.json; original
   detector mapped this continuation after _abort to parent 50010690; retain original instructions
   in owner, remove artificial standalone fragment entry */

undefined4 __cdecl FUN_50010690(float *param_1,int ***param_2,uint param_3)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int ***pppiVar6;
  int ***pppiVar7;
  float *unaff_retaddr;
  int ***in_stack_0000001c;
  float *in_stack_00000020;
  int ***in_stack_00000024;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint local_10;
  
  pfVar2 = param_1;
  pppiVar7 = param_2 + 0x27;
  pfVar1 = param_1 + 0x27;
  pppiVar6 = (int ***)0x0;
  if (0 < (int)param_2[0x27]) {
    do {
      local_10 = 0;
      iVar3 = FUN_5000e330((uint *)pppiVar7,(uint)pppiVar6,(int *)0x0,(int *)0x0,(int *)0x0,
                           &local_10,(uint *)0x0);
      if (iVar3 != 0) {
LAB_50010892:
        param_2 = in_stack_0000001c;
        param_1 = (float *)0x5001089c;
        FUN_50010ea0((int)in_stack_0000001c);
        return DAT_50051afc;
      }
      uVar4 = FUN_50010e20((int *)&stack0x00000000,param_3 << 2);
      if (uVar4 != 0) goto LAB_50010892;
      iVar3 = FUN_5000e330((uint *)pppiVar7,(uint)pppiVar6,(int *)&param_1,(int *)&stack0x00000014,
                           (int *)&stack0x00000010,&param_3,(uint *)unaff_retaddr);
      if (iVar3 != 0) goto LAB_50010892;
      param_2 = (int ***)&stack0x00000034;
      param_1 = (float *)in_stack_0000001c;
      local_10 = 0x5001074e;
      uVar4 = FUN_5000d680((uint *)pfVar1,(uint)in_stack_00000020,in_stack_00000030,
                           in_stack_0000002c,(int)in_stack_0000001c,(uint *)param_2);
      if (uVar4 != 0) goto LAB_50010892;
      param_2 = in_stack_0000001c;
      param_1 = (float *)0x50010763;
      FUN_50010ea0((int)in_stack_0000001c);
      param_1 = (float *)&stack0x00000024;
      param_2 = (int ***)((int)in_stack_00000020 * 0x24);
      uVar4 = FUN_50010e20((int *)param_1,(int)param_2);
      if (uVar4 != 0) {
        return DAT_50051afc;
      }
      param_2 = in_stack_00000024;
      param_1 = in_stack_00000020;
      uVar4 = FUN_5000e4f0((uint *)pppiVar7,(uint)pppiVar6,0,(int)in_stack_00000020,
                           in_stack_00000024);
      if (uVar4 != 0) {
LAB_5001087b:
        param_2 = in_stack_00000024;
        param_1 = (float *)0x50010885;
        FUN_50010ea0((int)in_stack_00000024);
        return DAT_50051afc;
      }
      param_2 = in_stack_00000024;
      param_1 = in_stack_00000020;
      iVar3 = FUN_5000db80((int)pfVar2,(int)pppiVar6,0,(uint)in_stack_00000020,
                           (float *)in_stack_00000024);
      if (iVar3 != 0) goto LAB_5001087b;
      param_1 = (float *)pppiVar7;
      param_2 = pppiVar6;
      param_2 = (int ***)FUN_5000e640((uint *)pppiVar7,(uint)pppiVar6);
      param_1 = (float *)pppiVar6;
      uVar4 = FUN_5000dfc0((int *)pfVar1,(int)pppiVar6,(int)param_2);
      if (uVar4 != 0) goto LAB_5001087b;
      param_1 = (float *)pppiVar7;
      param_2 = pppiVar6;
      param_2 = (int ***)FUN_5000e5c0((uint *)pppiVar7,(uint)pppiVar6);
      param_1 = (float *)pppiVar6;
      uVar4 = FUN_5000e180((int *)pfVar1,(int)pppiVar6,(uint)param_2);
      if (uVar4 != 0) goto LAB_5001087b;
      param_1 = (float *)pppiVar7;
      param_2 = pppiVar6;
      param_2 = (int ***)FUN_5000e680((uint *)pppiVar7,(uint)pppiVar6);
      param_1 = (float *)pppiVar6;
      uVar4 = FUN_5000e070((int *)pfVar1,(int)pppiVar6,param_2);
      if (uVar4 != 0) goto LAB_5001087b;
      param_1 = (float *)pppiVar7;
      param_2 = pppiVar6;
      param_2 = (int ***)FUN_5000e580((uint *)pppiVar7,(uint)pppiVar6);
      param_1 = (float *)pppiVar6;
      uVar4 = FUN_5000e230((int *)pfVar1,(int)pppiVar6,(int)param_2);
      if (uVar4 != 0) goto LAB_5001087b;
      param_1 = (float *)pppiVar7;
      param_2 = pppiVar6;
      param_2 = (int ***)FUN_5000e600((uint *)pppiVar7,(uint)pppiVar6);
      unaff_retaddr = pfVar1;
      param_1 = (float *)pppiVar6;
      uVar4 = FUN_5000e2a0((int *)pfVar1,(int)pppiVar6,(uint)param_2);
      if (uVar4 != 0) goto LAB_5001087b;
      pppiVar6 = (int ***)((int)pppiVar6 + 1);
      param_2 = in_stack_00000024;
      param_1 = (float *)0x5001084c;
      FUN_50010ea0((int)in_stack_00000024);
    } while ((int)pppiVar6 < (int)*pppiVar7);
  }
  uVar5 = (**(code **)(PTR_PTR_5004ded0 + 0x24))(pfVar2,param_2);
  return uVar5;
}


