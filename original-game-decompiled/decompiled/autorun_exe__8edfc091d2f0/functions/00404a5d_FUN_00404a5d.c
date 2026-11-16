
/* ==== FUN_00404a5d @ 00404a5d ==== 
 * signature: int __stdcall FUN_00404a5d(void)
 * body: 00404a5d-00404af8;00404b10-00404b19;00404b27-00404b30
 */

int FUN_00404a5d(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short unaff_BX;
  uint unaff_EBP;
  uint unaff_ESI;
  uint in_stack_00000510;
  int in_stack_00000514;
  uint in_stack_00000520;
  uint in_stack_00000524;
  
  do {
    for (; unaff_BX < 7; unaff_BX = unaff_BX + 0x10) {
      uVar3 = FUN_004037e0();
      unaff_EBP = unaff_EBP | (uVar3 & 0xffff) << ((byte)unaff_BX & 0x1f);
    }
    unaff_BX = unaff_BX + -7;
    uVar3 = unaff_EBP & 0x7f;
    unaff_EBP = unaff_EBP >> 7;
    if (in_stack_00000524 < unaff_ESI + 0xb + uVar3) {
      return -7;
    }
    iVar4 = uVar3 + 10;
    if (uVar3 != 0xfffffff5) {
      do {
        iVar4 = iVar4 + -1;
        *(undefined4 *)(&stack0x00000020 + unaff_ESI * 4) = 0;
        unaff_ESI = unaff_ESI + 1;
      } while (iVar4 != -1);
    }
    uVar3 = 0;
    while( true ) {
      while( true ) {
        while( true ) {
          if (in_stack_00000524 <= unaff_ESI) {
            iVar4 = FUN_00404b20();
            return iVar4;
          }
          for (; (uint)(int)unaff_BX < in_stack_00000510; unaff_BX = unaff_BX + 0x10) {
            uVar2 = FUN_004037e0();
            unaff_EBP = unaff_EBP | (uVar2 & 0xffff) << ((byte)unaff_BX & 0x1f);
          }
          iVar4 = in_stack_00000514 + (in_stack_00000520 & unaff_EBP) * 8;
          bVar1 = *(byte *)(iVar4 + 1);
          uVar2 = (uint)*(ushort *)(iVar4 + 4);
          unaff_BX = unaff_BX - (ushort)bVar1;
          unaff_EBP = unaff_EBP >> (bVar1 & 0x1f);
          if (0xf < uVar2) break;
          *(uint *)(&stack0x00000020 + unaff_ESI * 4) = uVar2;
          unaff_ESI = unaff_ESI + 1;
          uVar3 = uVar2;
        }
        if (uVar2 != 0x10) break;
        for (; unaff_BX < 2; unaff_BX = unaff_BX + 0x10) {
          uVar2 = FUN_004037e0();
          unaff_EBP = unaff_EBP | (uVar2 & 0xffff) << ((byte)unaff_BX & 0x1f);
        }
        unaff_BX = unaff_BX + -2;
        uVar2 = unaff_EBP & 3;
        unaff_EBP = unaff_EBP >> 2;
        if (in_stack_00000524 < unaff_ESI + 3 + uVar2) {
          return -7;
        }
        iVar4 = uVar2 + 2;
        if (uVar2 != 0xfffffffd) {
          do {
            iVar4 = iVar4 + -1;
            *(uint *)(&stack0x00000020 + unaff_ESI * 4) = uVar3;
            unaff_ESI = unaff_ESI + 1;
          } while (iVar4 != -1);
        }
      }
      if (uVar2 != 0x11) break;
      for (; unaff_BX < 3; unaff_BX = unaff_BX + 0x10) {
        uVar3 = FUN_004037e0();
        unaff_EBP = unaff_EBP | (uVar3 & 0xffff) << ((byte)unaff_BX & 0x1f);
      }
      unaff_BX = unaff_BX + -3;
      uVar3 = unaff_EBP & 7;
      unaff_EBP = unaff_EBP >> 3;
      if (in_stack_00000524 < unaff_ESI + 3 + uVar3) {
        return -7;
      }
      iVar4 = uVar3 + 2;
      if (uVar3 != 0xfffffffd) {
        do {
          iVar4 = iVar4 + -1;
          *(undefined4 *)(&stack0x00000020 + unaff_ESI * 4) = 0;
          unaff_ESI = unaff_ESI + 1;
        } while (iVar4 != -1);
      }
      uVar3 = 0;
    }
  } while( true );
}


