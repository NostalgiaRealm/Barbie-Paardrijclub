
/* ==== FUN_70053f20 @ 70053f20 ==== 
 * signature: uint __stdcall FUN_70053f20(int param_1, uint * param_2, uint param_3, undefined4 * param_4, uint param_5)
 * body: 70053f20-7005459a
 */

uint FUN_70053f20(int param_1,uint *param_2,uint param_3,undefined4 *param_4,uint param_5)

{
  bool bVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int *lp;
  undefined4 *unaff_FS_OFFSET;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700665a0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff9c;
  local_24 = 0;
  local_28 = 0;
  EnterCriticalSection(DAT_70067d18);
  local_8 = 0;
  lp = (int *)0x0;
  if (param_1 != 0) {
    lp = *(int **)(param_1 + 4);
  }
  if (((lp == (int *)0x0) || (BVar2 = IsBadWritePtr(lp,0xe4), BVar2 != 0)) || (*lp != 0xe4)) {
    uVar3 = 0x88770082;
  }
  else {
    uVar3 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
  }
  local_24 = uVar3;
  if ((int)uVar3 < 0) {
    LeaveCriticalSection(DAT_70067d18);
    goto LAB_700545bc;
  }
  if ((*(byte *)(lp + 3) & 4) != 0) {
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0;
    goto LAB_700545bc;
  }
  BVar2 = IsBadWritePtr(param_2,param_3);
  if (BVar2 != 0) {
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x80070057;
    goto LAB_700545bc;
  }
  if (((param_4 != (undefined4 *)0xffffffff) && (param_4 != (undefined4 *)0x0)) &&
     (BVar2 = IsBadWritePtr(param_4,lp[0x10]), BVar2 != 0)) {
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x80070057;
    goto LAB_700545bc;
  }
  local_8 = 0xffffffff;
  local_24 = FUN_70053eb0(lp,(int *)param_2,param_3,&local_20,&local_2c);
  if ((int)local_24 < 0) {
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = local_24;
    goto LAB_700545bc;
  }
  puVar6 = param_2;
  if (local_20 == 0x22) {
    uVar3 = FUN_70058de0((int)lp,(int)param_2);
    if ((int)uVar3 < 0) {
      LeaveCriticalSection(DAT_70067d18);
      uVar3 = 0;
      goto LAB_700545bc;
    }
    if (local_20 == 0x22) {
      param_5 = param_5 | 0x20;
    }
    if ((param_2[6] & 4) != 0) {
      param_5 = param_5 | 0x40;
    }
    local_28 = param_2[2];
    puVar6 = (uint *)((int)param_2 + param_2[3] + lp[0x10]);
    param_3 = param_2[4] - lp[0x10];
    local_24 = FUN_70053eb0(lp,(int *)puVar6,param_3,&local_20,&local_2c);
    if ((int)local_24 < 0) {
      LeaveCriticalSection(DAT_70067d18);
      uVar3 = local_24;
      goto LAB_700545bc;
    }
    if (((lp[7] != 0) && ((*(uint *)(lp[7] + 4) & 2) != 0)) &&
       (iVar4 = FUN_70055fa0(local_20), iVar4 != 0)) {
      FUN_70055f30((int)lp,param_2[3] + (int)param_2,param_2[4],param_2[2]);
    }
  }
  if (((((lp[0xd] != 0) && ((*(uint *)(lp[0xd] + 4) & 0x100) != 0)) && ((lp[3] & 0x10U) == 0)) &&
      ((param_4 != (undefined4 *)0xffffffff && ((param_5 & 0x60) == 0)))) &&
     (iVar4 = FUN_70059320(local_20,local_2c), iVar4 == 0)) {
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0;
    goto LAB_700545bc;
  }
  if (((lp[3] & 1U) != 0) && (iVar4 = FUN_70053e50(lp,local_20), iVar4 != 0)) {
    uVar3 = FUN_70055fe0((int)lp,puVar6,param_3,param_4,param_5);
    LeaveCriticalSection(DAT_70067d18);
    goto LAB_700545bc;
  }
  iVar4 = lp[0x1c];
  if (iVar4 != 0) {
    *(uint *)(iVar4 + 8) = *(int *)(iVar4 + 8) + param_3;
    *(int *)(lp[0x1c] + 0x10) = *(int *)(lp[0x1c] + 0x10) + 1;
  }
  switch(local_20) {
  case 1:
    FUN_70053980((int)lp,(int)puVar6,param_4);
    break;
  case 2:
    if ((lp[7] != 0) && ((*(uint *)(lp[7] + 4) & 2) != 0)) {
      FUN_70052250((int)lp,param_4,(int)puVar6,param_5);
    }
    break;
  case 3:
  case 7:
  case 0x24:
  case 0x29:
    uVar3 = FUN_70053b00(puVar6,local_20,param_4);
    goto LAB_700545bc;
  case 4:
    if ((lp[7] != 0) && ((*(uint *)(lp[7] + 4) & 2) != 0)) {
      FUN_70051d90((int)lp,param_4,local_28,local_2c);
    }
    break;
  case 5:
  case 6:
    if ((lp[7] != 0) && ((*(uint *)(lp[7] + 4) & 2) != 0)) {
      uVar3 = 0;
      if (local_2c != 1) {
        uVar3 = puVar6[2];
      }
      FUN_70052480((int)lp,param_4,local_20,uVar3,(uint)(local_2c != 1));
    }
    break;
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x1a:
  case 0x27:
  case 0x28:
    if (lp[0xd] != 0) {
      FUN_700526e0(lp[7],(int *)puVar6,param_3,(int)param_4);
    }
    break;
  case 10:
    goto switchD_70054213_caseD_a;
  case 0x13:
    if ((lp[7] != 0) && ((*(uint *)(lp[7] + 4) & 2) != 0)) {
      FUN_70052170((int)lp,(int)puVar6,param_3,param_4,local_28);
    }
    break;
  case 0x15:
    if (lp[0xd] != 0) {
      FUN_70043390((int)lp,(int)puVar6,param_3,param_4);
    }
    break;
  case 0x16:
  case 0x17:
    if (lp[0xd] != 0) {
      FUN_70041bb0((int)lp,(int)puVar6,param_4);
    }
    break;
  case 0x18:
    FUN_70051cf0((int)lp);
    break;
  case 0x19:
    puVar6 = puVar6 + 2;
    param_3 = param_3 - 8;
switchD_70054213_caseD_a:
    bVar1 = false;
    if (lp[0xd] != 0) {
      if ((*(uint *)(lp[0xd] + 4) & 8) == 0) {
        piVar5 = (int *)FUN_70051860((int)lp,*puVar6);
        if (((piVar5 != (int *)0x0) && (piVar5 != (int *)0xffffffff)) &&
           ((BVar2 = IsBadWritePtr(piVar5,100), BVar2 == 0 && (*piVar5 == 100)))) {
          uVar3 = puVar6[1];
          piVar5 = (int *)FUN_70051860((int)lp,uVar3);
          if (((piVar5 == (int *)0x0) || (piVar5 == (int *)0xffffffff)) ||
             ((BVar2 = IsBadWritePtr(piVar5,100), BVar2 != 0 || (*piVar5 != 100)))) {
            piVar5 = (int *)FUN_70051830((int)lp,uVar3);
            if (((piVar5 == (int *)0x0) || (BVar2 = IsBadWritePtr(piVar5,0x60), BVar2 != 0)) ||
               (*piVar5 != 0x60)) break;
            bVar1 = true;
          }
LAB_7005455e:
          if ((piVar5[1] & 1U) == 0) {
            if (bVar1) {
              FUN_700538e0((int)lp,(int)piVar5,(int *)puVar6,param_3,1,param_5);
            }
            else {
              FUN_700536f0((int)piVar5,(int *)puVar6,param_3,1,param_5);
            }
          }
        }
      }
      else {
        piVar5 = (int *)FUN_70053e10((int)lp);
        if ((((piVar5 != (int *)0x0) && (piVar5 != (int *)0xffffffff)) &&
            (BVar2 = IsBadWritePtr(piVar5,100), BVar2 == 0)) && (*piVar5 == 100)) goto LAB_7005455e;
      }
    }
    break;
  case 0x1c:
    lp[0x27] = 1;
    uVar3 = FUN_700591c0(puVar6,param_3);
    goto LAB_700545bc;
  case 0x1d:
    lp[0x27] = 2;
    uVar3 = FUN_700591c0(puVar6,param_3);
    goto LAB_700545bc;
  case 0x1e:
    lp[0x27] = 3;
    uVar3 = FUN_700591c0(puVar6,param_3);
    goto LAB_700545bc;
  case 0x1f:
    lp[0x27] = 4;
    uVar3 = FUN_700591c0(puVar6,param_3);
    goto LAB_700545bc;
  case 0x20:
    FUN_700582c0((int)lp,(int)puVar6,param_4);
    break;
  case 0x21:
    FUN_700582c0((int)lp,(int)puVar6,param_4);
    break;
  case 0x25:
    FUN_70051a80((int)lp,(int)puVar6,param_3,param_4,0);
    break;
  case 0x26:
    FUN_70051a80((int)lp,(int)puVar6,param_3,param_4,1);
    break;
  case 0x2b:
    FUN_70059780((int)lp,(int)puVar6,local_28,param_4);
    break;
  case 0x2c:
    lp[0x27] = 5;
    uVar3 = FUN_700591c0(puVar6,param_3);
    goto LAB_700545bc;
  case 0x2d:
    FUN_70053d00((int)lp,(int *)puVar6,param_3);
  }
  LeaveCriticalSection(DAT_70067d18);
  uVar3 = 0;
LAB_700545bc:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


