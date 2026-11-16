
/* ==== FUN_2bfd22fc @ 2bfd22fc ==== 
 * signature: undefined4 __stdcall FUN_2bfd22fc(void)
 * body: 2bfd22fc-2bfd247d
 */

undefined4 FUN_2bfd22fc(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_ESI;
  undefined4 *puVar7;
  bool in_ZF;
  int *piVar8;
  short sVar9;
  
  if (in_ZF) {
    return 0;
  }
  uVar1 = FUN_2bfd2210();
  if (-1 < (short)uVar1) {
    puVar2 = (undefined4 *)FUN_2bfdeb43(0x424);
    *puVar2 = 0x424;
    uVar3 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe7f50,DAT_2bfe6140);
    iVar6 = (int)(short)uVar3;
    piVar8 = DAT_2bfe61d0;
    (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,(&DAT_2bfe61d8)[iVar6],puVar2,0xf);
    sVar9 = (short)((uint)piVar8 >> 0x10);
    puVar4 = (undefined4 *)FUN_2bfdeb43(0x488);
    puVar7 = puVar4;
    for (iVar5 = 0x122; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    *puVar4 = 0x488;
    uVar1 = puVar2[2];
    puVar4[5] = puVar2[1];
    puVar4[6] = uVar1;
    puVar4[7] = puVar4[7] | 2;
    puVar4[0x1f] = iVar6;
    _wcscpy((wchar_t *)(puVar4 + 0xa2),(wchar_t *)(puVar2 + 0x87));
    if (puVar2 != (undefined4 *)0x0) {
      FUN_2bfdeb75(puVar2);
    }
    _wcscpy((wchar_t *)(puVar4 + 0x22),(wchar_t *)(&DAT_2bfe61d8)[iVar6]);
    (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,unaff_ESI,9);
    (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
    iVar5 = (int)sVar9;
    (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,iVar5,puVar4,10);
    (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,iVar5,puVar4,2);
    if ((puVar4[7] & 2) == 0) {
      puVar4[7] = puVar4[7] | 2;
      puVar4[0x1e] = puVar4[0x1e] | 0x80000000;
      (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,unaff_ESI,9);
      (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,iVar5,puVar4,2);
    }
    (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
    (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_2bfdeb75(puVar4);
    }
  }
  return 1;
}


