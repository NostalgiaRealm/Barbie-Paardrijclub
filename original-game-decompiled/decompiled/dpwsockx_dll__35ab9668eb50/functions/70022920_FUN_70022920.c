
/* ==== FUN_70022920 @ 70022920 ==== 
 * signature: int __stdcall FUN_70022920(undefined4 * param_1)
 * body: 70022920-70022b3e
 */

int FUN_70022920(undefined4 *param_1)

{
  int iVar1;
  LPVOID pvVar2;
  int unaff_EBX;
  int unaff_ESI;
  int *unaff_EDI;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iStack_10;
  undefined1 local_c [4];
  undefined4 local_8 [2];
  
  piVar4 = (int *)param_1[3];
  puVar5 = local_8;
  local_8[0] = 0xf4;
  iVar1 = (**(code **)(*piVar4 + 0x30))(piVar4,local_c,puVar5,1);
  if ((iVar1 < 0) || (unaff_ESI != 0xf4)) {
    iVar1 = -0x7fffbffb;
  }
  else {
    if ((param_1[1] & 8) != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      pvVar2 = (LPVOID)FUN_70024380(0x20);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      if (pvVar2 == (LPVOID)0x0) {
        return -0x7ff8fff2;
      }
      iVar1 = FUN_70023e10(unaff_EDI,pvVar2,param_1[1]);
      if (-1 < iVar1) {
        if (unaff_EDI[0x10] != 6) {
          iVar1 = FUN_70023e90((int)unaff_EDI,pvVar2,param_1[1]);
          if (iVar1 < 0) goto LAB_70022b05;
        }
        iVar1 = (**(code **)(*(int *)param_1[3] + 0x28))((int *)param_1[3],*param_1,pvVar2,0x20,0);
        if (-1 < iVar1) {
          iVar1 = FUN_700228a0((LPVOID)param_1[3],(int)unaff_EDI,param_1[1]);
          if ((*(int *)(iStack_10 + 0x40) != 6) && ((param_1[1] & 2) != 0)) {
            iVar1 = FUN_70022850(*(undefined2 *)(unaff_EBX + 0x12));
          }
        }
      }
LAB_70022b05:
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      if (pvVar2 != (LPVOID)0x0) {
        FUN_700243a0(pvVar2);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      return iVar1;
    }
    iVar3 = 0;
    iVar1 = (**(code **)(*(int *)param_1[3] + 0x20))
                      ((int *)param_1[3],*param_1,&stack0xffffffe0,&stack0xffffffec);
    if (-1 < iVar1) {
      if (puVar5 != (undefined4 *)0x20) {
        return 0;
      }
      iVar1 = param_1[2];
      if (iVar1 == 0) {
        return 0;
      }
      if (piVar4[0x10] == 2) {
        FUN_70023f30(iVar3 + 0x10,iVar1 + 4);
        FUN_70023f30(iVar3,iVar1 + 4);
        return 0;
      }
      if (piVar4[0x10] == 6) {
        FUN_70023f70(iVar3 + 0x10,iVar1 + 4);
        FUN_70023f70(iVar3,iVar1 + 4);
      }
      return 0;
    }
  }
  return iVar1;
}


