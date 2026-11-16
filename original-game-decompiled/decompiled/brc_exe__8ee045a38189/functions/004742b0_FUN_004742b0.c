
/* ==== FUN_004742b0 @ 004742b0 ==== 
 * signature: uint __thiscall FUN_004742b0(void * this, int param_1)
 * body: 004742b0-004743c3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_004742b0(void *this,int param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  
  uVar4 = *(uint *)((int)this + 0x44);
  puVar1 = (undefined4 *)((int)this + 0x44);
  if (uVar4 == 0) {
    if (*(int *)((int)this + 0x40) == 0) {
      return 0;
    }
    piVar3 = FUN_0046c780();
    uVar4 = piVar3[5];
    uVar2 = *(ushort *)(param_1 + 0x14);
    if (uVar2 != 0) {
      if ((uVar2 & 2) == 0) {
        if ((uVar2 & 4) == 0) {
          if ((uVar2 & 8) == 0) {
            if ((uVar2 & 1) == 0) {
              return uVar4 & 0xffff0000;
            }
            sVar6 = 8;
          }
          else {
            sVar6 = 0x20;
          }
        }
        else {
          sVar6 = 0x18;
        }
      }
      else {
        sVar6 = 0x10;
      }
      _DAT_0080eac0 = 0x6c;
      _DAT_0080eac4 = 0x47;
      _DAT_0080eb28 = (-(uint)((*(uint *)(param_1 + 0x10) & 1) != 0) & 0x3800) + 0x20800;
      _DAT_0080eacc = (int)*(short *)((int)this + 0x56);
      _DAT_0080eac8 = (int)*(short *)((int)this + 0x58);
      _DAT_0080ead8 = (int)sVar6;
      uVar4 = (**(code **)(**(int **)(uVar4 + 0xc) + 0x18))
                        (*(int **)(uVar4 + 0xc),&DAT_0080eac0,puVar1,0);
      if (uVar4 != 0) {
        return uVar4 & 0xffff0000;
      }
      iVar5 = (**(code **)(**(int **)((int)this + 0x3c) + 0xc))(*(int **)((int)this + 0x3c),*puVar1)
      ;
      uVar4 = 0;
      if (iVar5 != 0) {
        uVar4 = (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
        *puVar1 = 0;
        return uVar4 & 0xffff0000;
      }
    }
  }
  return CONCAT22((short)(uVar4 >> 0x10),1);
}


