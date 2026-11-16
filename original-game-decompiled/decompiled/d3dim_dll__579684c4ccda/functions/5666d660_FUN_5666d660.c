
/* ==== FUN_5666d660 @ 5666d660 ==== 
 * signature: int __stdcall FUN_5666d660(int param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 5666d660-5666d887
 */

int FUN_5666d660(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_48 [10];
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566807a0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffac;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar2 = -0x7789ff7e;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7789ff7e;
    }
    else if ((param_2 == (int *)0x0) || (*param_2 != 0x14)) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7ff8ffa9;
    }
    else if (param_3 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7ff8ffa9;
    }
    else {
      local_8 = 0xffffffff;
      if (param_4 == 0) {
        *param_3 = 0;
        piVar3 = local_48;
        for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar3 = *param_2;
          param_2 = param_2 + 1;
          piVar3 = piVar3 + 1;
        }
        if (local_48[1] == 0) {
          LeaveCriticalSection(DAT_56687464);
        }
        else if (local_48[3] == 0) {
          LeaveCriticalSection(DAT_56687464);
        }
        else {
          if ((*(uint *)(iVar1 + 0x524) == 0) || ((uint)local_48[3] <= *(uint *)(iVar1 + 0x524))) {
            iVar2 = FUN_5666d310((int *)&local_20,100);
            if (iVar2 == 0) {
              puVar4 = local_20;
              for (iVar2 = 0x19; iVar2 != 0; iVar2 = iVar2 + -1) {
                *puVar4 = 0;
                puVar4 = puVar4 + 1;
              }
              iVar2 = (**(code **)(*(int *)(iVar1 + 0x54c) + 0x234))
                                (*(undefined4 *)(*(int *)(iVar1 + 0x54c) + 0x238),0x46,
                                 local_20 + 0x18,local_48);
              if (iVar2 == 0) {
                *local_20 = &PTR_FUN_566815a8;
                local_20[1] = 1;
                iVar2 = FUN_5666d8c0(iVar1,(int)local_20);
                if (iVar2 == 0) {
                  *param_3 = local_20;
                  LeaveCriticalSection(DAT_56687464);
                  iVar2 = 0;
                }
                else {
                  FUN_5666d3a0((int)local_20);
                  LeaveCriticalSection(DAT_56687464);
                }
              }
              else {
                FUN_5666d3a0((int)local_20);
                LeaveCriticalSection(DAT_56687464);
              }
            }
            else {
              LeaveCriticalSection(DAT_56687464);
              iVar2 = -0x7ff8fff2;
            }
            goto LAB_5666d8a9;
          }
          LeaveCriticalSection(DAT_56687464);
        }
        iVar2 = -0x7ff8ffa9;
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        iVar2 = -0x7ffbfef0;
      }
    }
  }
LAB_5666d8a9:
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


