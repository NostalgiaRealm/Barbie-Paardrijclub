
/* ==== FUN_5446f7a1 @ 5446f7a1 ==== 
 * signature: undefined __stdcall FUN_5446f7a1(void)
 * body: 5446f7a1-5446f7d7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5446f7a1(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint unaff_EBX;
  int unaff_EBP;
  undefined2 *puVar4;
  undefined2 *unaff_EDI;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  
  do {
    unaff_EBP = unaff_EBP + _DAT_544a2a4c;
    puVar4 = unaff_EDI;
    while( true ) {
      if (unaff_EBX < 0x10000) {
        do {
          _DAT_544a2ac0 = _DAT_544a2ac0 + -1;
          if (_DAT_544a2ac0 == 0) {
            return;
          }
          in_stack_00000010 = in_stack_00000010 + DAT_544a2aac;
          in_stack_00000018 = in_stack_00000018 + _DAT_544a2a7c;
          in_stack_00000014 = in_stack_00000014 + _DAT_544a2a84;
          DAT_544a2b8c = DAT_544a2b8c + _DAT_544a2b90;
          DAT_544a2a3c = DAT_544a2a3c + _DAT_544a2a44;
          _DAT_544a2b70 = _DAT_544a2b70 + 1;
          iVar2 = in_stack_00000018 >> 0x10;
          iVar3 = (in_stack_00000014 >> 0x10) - iVar2;
        } while (iVar3 == 0 || in_stack_00000014 >> 0x10 < iVar2);
        unaff_EBP = DAT_544a2a3c + 0x8000;
        puVar4 = (undefined2 *)(in_stack_00000010 + iVar2 * 2);
        unaff_EBX = iVar3 * 0x10000;
      }
      iVar2 = (*DAT_544a2ba4)();
      bVar1 = *(byte *)(iVar2 + _DAT_544a2b1c);
      unaff_EBX = CONCAT31((int3)(unaff_EBX - 0x10000 >> 8),bVar1);
      unaff_EDI = puVar4 + 1;
      if (bVar1 == DAT_544a2b68) break;
      iVar2 = unaff_EBP >> 0x10;
      unaff_EBP = unaff_EBP + _DAT_544a2a4c;
      *puVar4 = *(undefined2 *)
                 (DAT_544a2ab4 + (iVar2 + *(int *)(DAT_544a2b20 + (uint)bVar1 * 4)) * 4);
      puVar4 = unaff_EDI;
    }
  } while( true );
}


