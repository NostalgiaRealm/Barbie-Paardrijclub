
/* ==== FUN_0044b78c @ 0044b78c ==== 
 * signature: undefined __register FUN_0044b78c(int * param_1, int param_2, char param_3, char param_4, char param_5)
 * body: 0044b78c-0044b916
 */

void FUN_0044b78c(int *param_1,int param_2,char param_3,char param_4,char param_5)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  undefined3 extraout_var;
  uint uVar5;
  undefined3 extraout_var_00;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  byte bVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  char cStack_c;
  char cStack_b;
  
  puVar7 = &stack0xfffffffc;
  puVar8 = &stack0xfffffffc;
  puVar9 = &stack0xfffffffc;
  if ((-1 < param_2) && (iVar4 = (**(code **)(*(int *)param_1[0x3f] + 0x10))(), param_2 < iVar4)) {
    FUN_0044a1dc((int)param_1,param_2);
    iVar4 = (**(code **)(*(int *)param_1[0x3f] + 0x14))((int *)param_1[0x3f],param_2);
    if ((*(char *)(iVar4 + 8) == '\x02') && (param_3 == '\x01')) {
      FUN_0044b244(param_2,2,0,(int)&stack0xfffffffc);
      uVar2 = FUN_0044ae90((int)param_1,param_2);
      FUN_0044b47c(param_2,CONCAT31(extraout_var,uVar2),extraout_ECX,(int)puVar7);
    }
    else {
      cVar1 = *(char *)(iVar4 + 0x10);
      if (param_3 != cVar1 || param_5 != '\0') {
        if ((char)param_1[0x4e] == '\0') {
          bVar6 = 0;
          bVar3 = FUN_0044ae90((int)param_1,param_2);
          uVar5 = FUN_0044b078(param_2,bVar3,
                               CONCAT31((int3)((uint)extraout_ECX_00 >> 8),param_3 == '\x01'),bVar6,
                               (int)puVar8);
          cStack_c = (char)(uVar5 >> 0x10);
          cStack_b = (char)(uVar5 >> 0x18);
          if (cStack_c != '\0' || param_5 != '\0') {
            if (cStack_b == '\0') {
              iVar4 = (**(code **)(*(int *)param_1[0x3f] + 0x14))((int *)param_1[0x3f],param_2);
              *(char *)(iVar4 + 0x10) = param_3;
            }
            else {
              iVar4 = (**(code **)(*(int *)param_1[0x3f] + 0x14))((int *)param_1[0x3f],param_2);
              *(undefined1 *)(iVar4 + 0x10) = 2;
            }
          }
          if ((((param_4 == '\0') && (cStack_c == '\0')) && (cVar1 == '\x02')) && (cStack_b != '\0')
             ) {
            if (param_3 == '\0') {
              FUN_0044b78c(param_1,param_2,'\x01','\x01','\0');
            }
            else if (param_3 == '\x01') {
              FUN_0044b78c(param_1,param_2,'\0','\x01','\0');
            }
          }
        }
        else {
          iVar4 = (**(code **)(*(int *)param_1[0x3f] + 0x14))((int *)param_1[0x3f],param_2);
          *(char *)(iVar4 + 0x10) = param_3;
        }
        FUN_0044b91c(param_1,param_2);
        if ((char)param_1[0x4e] == '\0') {
          uVar2 = FUN_0044ae90((int)param_1,param_2);
          FUN_0044b47c(param_2,CONCAT31(extraout_var_00,uVar2),extraout_ECX_01,(int)puVar9);
        }
      }
    }
  }
  return;
}


