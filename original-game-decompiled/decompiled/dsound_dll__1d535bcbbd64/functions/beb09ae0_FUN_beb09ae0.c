
/* ==== FUN_beb09ae0 @ beb09ae0 ==== 
 * signature: DWORD __thiscall FUN_beb09ae0(void * this, int param_1)
 * body: beb09ae0-beb09db4
 */

DWORD __thiscall FUN_beb09ae0(void *this,int param_1)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  DWORD DVar5;
  HANDLE pvVar6;
  uint uVar7;
  uint uVar8;
  BOOL *pBVar9;
  undefined4 *puVar10;
  int unaff_EDI;
  SIZE_T SVar11;
  uint uVar12;
  LPSTR lpName;
  void *pvVar13;
  DWORD DVar14;
  
  piVar2 = *(int **)(param_1 + 8);
  if ((((piVar2 != (int *)0x0) && (*piVar2 == 0x14)) && (iVar4 = piVar2[4], iVar4 != 0)) &&
     (uVar1 = *(ushort *)(iVar4 + 0xc), uVar1 != 0)) {
    if ((((uint)uVar1 <= (uint)piVar2[2]) && ((uint)piVar2[2] % (uint)uVar1 == 0)) &&
       (((piVar2[1] & 0x7fffffffU) == 0 && (piVar2[3] == 0)))) {
      SVar11 = *(ushort *)(iVar4 + 0x10) + 0x12;
      iVar4 = FUN_beb08f20(SVar11);
      *(int *)((int)this + 0x30) = iVar4;
      if (iVar4 == 0) {
        return 0x8007000e;
      }
      RtlMoveMemory(iVar4,piVar2[4],SVar11);
      uVar12 = *(uint *)(*(int *)((int)this + 0x30) + 8) >> 5;
      *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(unaff_EDI + 8);
      *(uint *)((int)this + 0x20) = uVar12;
      uVar7 = (uint)*(ushort *)(*(int *)((int)this + 0x30) + 0xc);
      uVar8 = uVar12 % uVar7;
      if (uVar8 != 0) {
        *(uint *)((int)this + 0x20) = (uVar7 - uVar8) + uVar12;
      }
      pvVar13 = this;
      DVar5 = GetCurrentProcessId();
      lpName = (LPSTR)((int)this + 0xa4);
      wsprintfA((LPSTR)((int)this + 0xc4),s_DSC_EWD_08lX_08lX_beb0eaa4,DVar5,pvVar13);
      pvVar13 = this;
      DVar5 = GetCurrentProcessId();
      wsprintfA(lpName,s_DSC_ET_08lX_08lX_beb0ea90,DVar5,pvVar13);
      pvVar13 = this;
      DVar5 = GetCurrentProcessId();
      pBVar9 = &DAT_beb0c8d0;
      wsprintfA((LPSTR)((int)this + 0xe4),s_DSC_ETS_08lX_08lX_beb0ea7c,DVar5,pvVar13);
      puVar10 = (undefined4 *)((int)this + 0x98);
      do {
        pvVar6 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,*pBVar9,0,lpName);
        *puVar10 = pvVar6;
        if (pvVar6 == (HANDLE)0x0) {
          DVar5 = GetLastError();
          return DVar5;
        }
        pBVar9 = pBVar9 + 1;
        lpName = lpName + 0x20;
        puVar10 = puVar10 + 1;
      } while (pBVar9 < &DAT_beb0c8dc);
      pvVar6 = GetCurrentProcess();
      DVar5 = GetPriorityClass(pvVar6);
      DVar14 = 0x20;
      pvVar6 = GetCurrentProcess();
      SetPriorityClass(pvVar6,DVar14);
      pvVar13 = (void *)*piVar2;
      iVar4 = piVar2[1];
      *(void **)((int)this + 0x38) = pvVar13;
      DVar14 = FUN_beb09490(pvVar13,iVar4,this);
      if ((-1 < (int)DVar14) &&
         (DVar14 = FUN_beb093c0(*(void **)((int)this + 0x38),(DWORD_PTR)this,
                                *(LPCWAVEFORMATEX *)((int)this + 0x30),0xbeb0a450,
                                *(uint *)(unaff_EDI + 4)), (int)DVar14 < 0)) {
        FUN_beb094d0(*(void **)((int)this + 0x38),piVar2[1],(int)this);
      }
      pvVar6 = GetCurrentProcess();
      SetPriorityClass(pvVar6,DVar5);
      if ((int)DVar14 < 0) {
        *(undefined4 *)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x34) = 0;
        return DVar14;
      }
      FUN_beb091f0(*(LONG **)((int)this + 0x38));
      *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(*(int *)((int)this + 0x38) + 4);
      iVar4 = FUN_beb08f20(*(SIZE_T *)((int)this + 0x1c));
      *(int *)((int)this + 0x18) = iVar4;
      if (iVar4 == 0) {
        return 0x8007000e;
      }
      uVar7 = *(uint *)((int)this + 0x1c);
      *(int *)((int)this + 0x28) = iVar4;
      *(int *)((int)this + 0x94) = iVar4;
      *(uint *)((int)this + 0x24) = iVar4 + uVar7;
      uVar8 = uVar7 / *(uint *)((int)this + 0x20);
      *(uint *)((int)this + 8) = uVar8;
      if (uVar7 % *(uint *)((int)this + 0x20) != 0) {
        *(uint *)((int)this + 8) = uVar8 + 1;
      }
      if (8 < *(uint *)((int)this + 8)) {
        *(undefined4 *)((int)this + 8) = 8;
      }
      *(int *)((int)this + 0x90) = *(int *)((int)this + 8);
      iVar4 = FUN_beb08f20(*(int *)((int)this + 8) << 5);
      *(int *)((int)this + 0xc) = iVar4;
      if (iVar4 == 0) {
        return 0x8007000e;
      }
      pvVar6 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_beb0a490,this,0,
                            (LPDWORD)&stack0xfffffff0);
      *(HANDLE *)((int)this + 0x84) = pvVar6;
      if (pvVar6 == (HANDLE)0x0) {
        DVar5 = GetLastError();
        return DVar5;
      }
      uVar3 = *(undefined4 *)(unaff_EDI + 4);
      *(int *)((int)this + 0x104) = piVar2[1];
      *(undefined4 *)((int)this + 0x8c) = uVar3;
      return 0;
    }
  }
  return 0x80070057;
}


