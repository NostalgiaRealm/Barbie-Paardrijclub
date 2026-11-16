
/* ==== FUN_004adca0 @ 004adca0 ==== 
 * signature: undefined4 __thiscall FUN_004adca0(void * this, int param_1, short param_2, short param_3)
 * body: 004adca0-004adde4
 */

undefined4 __thiscall FUN_004adca0(void *this,int param_1,short param_2,short param_3)

{
  LPCSTR pszSound;
  BOOL BVar1;
  int *piVar2;
  int iVar3;
  DWORD DVar4;
  longlong lVar5;
  int local_4;
  
  pszSound = *(LPCSTR *)(*(int *)(param_1 + 0x24) + 8);
  if (pszSound == (LPCSTR)0x0) {
    return 0;
  }
  DVar4 = 0x2017;
  if (param_3 != 0) {
    DVar4 = 0x201f;
  }
  BVar1 = PlaySoundA(pszSound,(HMODULE)0x0,DVar4);
  if (BVar1 == 0) {
    if (param_2 != 0) {
      local_4 = CONCAT22(local_4._2_2_,param_3);
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      iVar3 = *(int *)((int)this + 0x10);
      if (DAT_008614dc == (int *)0x0) {
        piVar2 = DAT_008614d8;
        if (DAT_008614d8 == DAT_008614d4) {
          FUN_004ae080();
          piVar2 = DAT_008614d8;
        }
        DAT_008614d8 = piVar2 + 4;
      }
      else {
        piVar2 = DAT_008614dc;
        DAT_008614dc = (int *)*DAT_008614dc;
      }
      if (piVar2 + 2 != (int *)0x0) {
        piVar2[2] = param_1;
        piVar2[3] = local_4;
      }
      *piVar2 = iVar3;
      piVar2[1] = *(int *)(iVar3 + 4);
      **(undefined4 **)(iVar3 + 4) = piVar2;
      *(int **)(iVar3 + 4) = piVar2;
      iVar3 = *(int *)((int)this + 0x14) + 1;
      *(int *)((int)this + 0x14) = iVar3;
      return CONCAT22((short)((uint)iVar3 >> 0x10),1);
    }
    return 0;
  }
  *(int *)((int)this + 0x18) = param_1;
  *(short *)((int)this + 0x30) = param_3;
  lVar5 = __ftol();
  *(int *)((int)this + 0x1c) = (int)lVar5;
  if (*(short *)((int)this + 0x2c) == 0) {
    if (*(short *)((int)this + 0x2e) == 0) {
      DVar4 = GetTickCount();
      iVar3 = DVar4 + (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x20));
    }
    else {
      iVar3 = *(int *)((int)this + 0x24);
    }
    *(int *)((int)this + 0x24) = iVar3;
    *(undefined2 *)((int)this + 0x2c) = 1;
  }
  *(undefined4 *)((int)this + 0x28) = 0;
  DVar4 = GetTickCount();
  *(DWORD *)((int)this + 0x20) = DVar4;
  *(undefined2 *)((int)this + 0x2c) = 0;
  return CONCAT22((short)(DVar4 >> 0x10),1);
}


