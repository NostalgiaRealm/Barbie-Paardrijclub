
/* ==== FUN_00441950 @ 00441950 ==== 
 * signature: undefined __fastcall FUN_00441950(void * param_1)
 * body: 00441950-00441a4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00441950(void *param_1)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  
  uVar2 = FUN_00437260((int)param_1);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4);
  if (*(int *)((int)param_1 + 0x7ec) == iVar1) {
    if (*(int *)((int)param_1 + 0x7ec) == 2) {
      if (((*(short *)((int)param_1 + 0x718) == 0) && (0x4b < uVar2)) && (uVar2 < 0x73)) {
        FUN_0041d190(param_1,s_db03003_008065dc);
        *(undefined2 *)((int)param_1 + 0x718) = 1;
      }
      if ((100 < uVar2) && (uVar2 < 0x9b)) {
        if ((DAT_0080a1ec & 1) == 0) {
          DAT_0080a1ec = DAT_0080a1ec | 1;
          _DAT_0080a1f0 = GetTickCount();
        }
        DVar3 = GetTickCount();
        if (4000 < DVar3 - _DAT_0080a1f0) {
          _DAT_0080a1f0 = GetTickCount();
          FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_Croak_008032b8,-1,0,0,1,0,0x70,0xffff,0,0)
          ;
        }
      }
    }
  }
  else if (iVar1 == 2) {
    if (DAT_0080a1f4 == 0x19) {
      FUN_0041d190(param_1,s_db04117_008065e4);
      *(undefined4 *)((int)param_1 + 0x70c) = *(undefined4 *)((int)param_1 + 0x7ec);
    }
    DAT_0080a1f4 = DAT_0080a1f4 + 1;
    return;
  }
  return;
}


