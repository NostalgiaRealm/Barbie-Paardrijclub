
/* ==== FUN_58883fe0 @ 58883fe0 ==== 
 * signature: undefined4 __stdcall FUN_58883fe0(int param_1, char * param_2, uint param_3, DWORD * param_4)
 * body: 58883fe0-588844eb
 */

undefined4 FUN_58883fe0(int param_1,char *param_2,uint param_3,DWORD *param_4)

{
  int iVar1;
  int *piVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  BOOL BVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  DWORD local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  DWORD DStack_4;
  
  *param_4 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_c = *(int **)(param_1 + 0x38);
  if ((local_c == (int *)0x0) || (iVar1 = *local_c, iVar1 == 0)) {
    return 1;
  }
  if (*(int *)(iVar1 + 8) == 1) {
    return 4;
  }
  if ((uint)local_c[3] <= (uint)local_c[4]) {
    return 0x1a;
  }
  local_10 = local_c[3] - local_c[4];
  if (param_3 <= local_10) {
    local_10 = param_3;
  }
  if (*(int *)(iVar1 + 0xc) == -1) {
    DVar3 = FUN_58885660(iVar1);
    *(DWORD *)(iVar1 + 0xc) = DVar3;
    if (DVar3 == 0xffffffff) {
      uVar4 = FUN_58884fe0();
      return uVar4;
    }
    iVar5 = FUN_588856e0(iVar1,local_c[1] + local_c[4],0);
    if (iVar5 != 0) {
      uVar4 = FUN_58884fe0();
      return uVar4;
    }
  }
  switch(*(undefined4 *)(iVar1 + 4)) {
  case 0:
    if ((*(undefined4 **)(iVar1 + 0x10) == (undefined4 *)0x0) ||
       (piVar2 = (int *)**(undefined4 **)(iVar1 + 0x10), piVar2 == (int *)0x0)) goto LAB_58884306;
    local_10 = FUN_5888be00(param_2,1,local_10,piVar2);
    break;
  case 1:
    iVar1 = *(int *)(iVar1 + 0x10);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x18) == 0)) {
      *param_4 = 0;
    }
    else {
      iVar5 = *(int *)(iVar1 + 0x10);
      if (*(uint *)(iVar1 + 0x14) < local_10 + iVar5) {
        local_10 = *(uint *)(iVar1 + 0x14) - iVar5;
      }
      pcVar10 = (char *)(*(int *)(iVar1 + 0x18) + iVar5);
      for (uVar11 = local_10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)param_2 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        param_2 = param_2 + 4;
      }
      for (uVar11 = local_10 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *param_2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        param_2 = param_2 + 1;
      }
      *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + local_10;
      *param_4 = local_10;
    }
    goto LAB_58884306;
  case 2:
    piVar2 = *(int **)(iVar1 + 0x10);
    if ((piVar2 == (int *)0x0) || (piVar2[2] == 0)) {
      *param_4 = 0;
    }
    else {
      iVar1 = *piVar2;
      if ((uint)piVar2[1] < local_10 + iVar1) {
        local_10 = piVar2[1] - iVar1;
      }
      pcVar10 = (char *)(piVar2[2] + iVar1);
      for (uVar11 = local_10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)param_2 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        param_2 = param_2 + 4;
      }
      for (uVar11 = local_10 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *param_2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        param_2 = param_2 + 1;
      }
      *piVar2 = *piVar2 + local_10;
      *param_4 = local_10;
    }
    goto LAB_58884306;
  case 3:
    iVar1 = *(int *)(iVar1 + 0x10);
    local_8 = *(int **)(iVar1 + 0x14);
    uVar11 = *(uint *)(iVar1 + 0x20);
    uVar6 = *(uint *)(iVar1 + 0x18);
    if (uVar11 < uVar6) {
      iVar5 = 0;
      if (*(uint *)(iVar1 + 0x1c) != uVar11) {
        DVar3 = SetFilePointer(*(HANDLE *)(iVar1 + 8),uVar11,(PLONG)0x0,0);
        if (DVar3 == 0xffffffff) {
          return 0x1a;
        }
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x20);
      }
      DVar3 = local_10;
      if (*(uint *)(iVar1 + 0x18) < local_10 + *(int *)(iVar1 + 0x20)) {
        for (DVar3 = *(uint *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x20); DVar3 != 0;
            DVar3 = DVar3 - local_14) {
          BVar8 = ReadFile(*(HANDLE *)(iVar1 + 8),param_2 + iVar5,DVar3,&local_14,(LPOVERLAPPED)0x0)
          ;
          if (BVar8 == 0) {
            return 0x1a;
          }
          iVar7 = *(int *)(iVar1 + 0x20) + local_14;
          *(int *)(iVar1 + 0x20) = iVar7;
          *(int *)(iVar1 + 0x1c) = iVar7;
          iVar5 = iVar5 + local_14;
        }
        for (iVar7 = local_10 - iVar5; iVar7 != 0; iVar7 = iVar7 - local_14) {
          iVar9 = (**(code **)(*local_8 + 0xc))(local_8,param_2 + iVar5,iVar7,&local_14);
          if (iVar9 < 0) {
            return 0x1a;
          }
          WriteFile(*(HANDLE *)(iVar1 + 8),param_2 + iVar5,local_14,&DStack_4,(LPOVERLAPPED)0x0);
          if (local_14 != DStack_4) {
            return 0x1a;
          }
          *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + local_14;
          *(DWORD *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + local_14;
          *(DWORD *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + local_14;
          iVar5 = iVar5 + local_14;
        }
      }
      else {
        for (; DVar3 != 0; DVar3 = DVar3 - local_14) {
          BVar8 = ReadFile(*(HANDLE *)(iVar1 + 8),param_2 + iVar5,DVar3,&local_14,(LPOVERLAPPED)0x0)
          ;
          if (BVar8 == 0) {
            return 0x1a;
          }
          iVar7 = *(int *)(iVar1 + 0x20) + local_14;
          *(int *)(iVar1 + 0x20) = iVar7;
          *(int *)(iVar1 + 0x1c) = iVar7;
          iVar5 = iVar5 + local_14;
        }
      }
    }
    else {
      if (*(uint *)(iVar1 + 0x1c) != uVar6) {
        DVar3 = SetFilePointer(*(HANDLE *)(iVar1 + 8),uVar6,(PLONG)0x0,0);
        if (DVar3 == 0xffffffff) {
          return 0x16;
        }
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x18);
      }
      for (uVar11 = *(int *)(iVar1 + 0x20) - *(int *)(iVar1 + 0x18); uVar11 != 0;
          uVar11 = uVar11 - local_14) {
        uVar6 = 0x200;
        if (uVar11 < 0x201) {
          uVar6 = uVar11;
        }
        iVar5 = (**(code **)(*local_8 + 0xc))(local_8,&DAT_5889baa0,uVar6,&local_14);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        WriteFile(*(HANDLE *)(iVar1 + 8),&DAT_5889baa0,local_14,&DStack_4,(LPOVERLAPPED)0x0);
        if (local_14 != DStack_4) {
          return 0xffffffff;
        }
        *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + local_14;
        *(DWORD *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + local_14;
      }
      iVar5 = 0;
      for (DVar3 = local_10; DVar3 != 0; DVar3 = DVar3 - local_14) {
        iVar7 = (**(code **)(*local_8 + 0xc))(local_8,param_2 + iVar5,DVar3,&local_14);
        if (iVar7 < 0) {
          return 0x1a;
        }
        WriteFile(*(HANDLE *)(iVar1 + 8),param_2 + iVar5,local_14,&DStack_4,(LPOVERLAPPED)0x0);
        if (local_14 != DStack_4) {
          return 0x1a;
        }
        *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + local_14;
        *(DWORD *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + local_14;
        *(DWORD *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + local_14;
        iVar5 = iVar5 + local_14;
      }
    }
    break;
  default:
    return 4;
  }
  *param_4 = local_10;
LAB_58884306:
  local_c[4] = local_c[4] + *param_4;
  return 0;
}


