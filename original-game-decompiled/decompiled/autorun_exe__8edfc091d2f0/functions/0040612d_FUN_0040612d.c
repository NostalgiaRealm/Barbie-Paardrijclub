
/* ==== FUN_0040612d @ 0040612d ==== 
 * signature: undefined __thiscall FUN_0040612d(void * this, undefined4 param_1, short param_2, int param_3, int * param_4)
 * body: 0040612d-00406171;00406180-00406356
 */

void __thiscall FUN_0040612d(void *this,undefined4 param_1,short param_2,int param_3,int *param_4)

{
  short sVar1;
  uint uVar2;
  undefined1 in_AL;
  byte bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int unaff_EBX;
  int iVar7;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  int iStack00000014;
  
  do {
    *(undefined2 *)(unaff_EBP + 2 + (int)this * 4) = 0;
    while( true ) {
      unaff_EBX = unaff_EBX + 1;
      this = (void *)(int)(short)unaff_EBX;
      uVar2 = DAT_0040f4d8;
      if (unaff_EDI <= (int)this) {
        while ((int)uVar2 < 2) {
          if ((short)unaff_ESI < 2) {
            unaff_ESI = unaff_ESI + 1;
            sVar4 = (short)unaff_ESI;
          }
          else {
            sVar4 = 0;
          }
          DAT_0040f4d8 = uVar2 + 1;
          *(short *)(DAT_0040f588 + 2 + uVar2 * 2) = sVar4;
          iVar5 = (int)sVar4;
          *(undefined2 *)(unaff_EBP + iVar5 * 4) = 1;
          *(undefined1 *)(iVar5 + DAT_0040f58c) = 0;
          DAT_0040f534 = DAT_0040f534 + -1;
          uVar2 = DAT_0040f4d8;
          if (param_3 != 0) {
            DAT_0040f538 = DAT_0040f538 - (uint)*(ushort *)(param_3 + 2 + iVar5 * 4);
          }
        }
        DAT_0040f4d8 = uVar2;
        *(short *)((int)param_4 + 0x12) = (short)unaff_ESI;
        for (sVar4 = (short)((int)(DAT_0040f4d8 + (0x7fffffff < DAT_0040f4d8)) >> 1);
            iStack00000014 = unaff_ESI, 0 < sVar4; sVar4 = sVar4 + -1) {
          FUN_00405fb0(unaff_EBP,(int)sVar4);
        }
        do {
          sVar4 = *(short *)(DAT_0040f588 + 2);
          iVar7 = (int)sVar4;
          iVar5 = DAT_0040f4d8 * 2;
          DAT_0040f4d8 = DAT_0040f4d8 - 1;
          *(undefined2 *)(DAT_0040f588 + 2) = *(undefined2 *)(DAT_0040f588 + iVar5);
          FUN_00405fb0(unaff_EBP,1);
          sVar1 = *(short *)(DAT_0040f588 + 2);
          iVar6 = (int)sVar1;
          iVar5 = DAT_0040f4dc * 2;
          DAT_0040f4dc = DAT_0040f4dc + -1;
          *(short *)(DAT_0040f588 + -2 + iVar5) = sVar4;
          iVar5 = DAT_0040f4dc * 2;
          DAT_0040f4dc = DAT_0040f4dc + -1;
          *(short *)(DAT_0040f588 + -2 + iVar5) = sVar1;
          *(short *)(unaff_EBP + param_2 * 4) =
               *(short *)(unaff_EBP + iVar7 * 4) + *(short *)(unaff_EBP + iVar6 * 4);
          bVar3 = *(byte *)(iVar6 + DAT_0040f58c);
          if (*(byte *)(iVar6 + DAT_0040f58c) <= *(byte *)(iVar7 + DAT_0040f58c)) {
            bVar3 = *(byte *)(iVar7 + DAT_0040f58c);
          }
          *(byte *)(param_2 + DAT_0040f58c) = bVar3 + 1;
          *(short *)(unaff_EBP + 2 + iVar6 * 4) = param_2;
          *(short *)(unaff_EBP + 2 + iVar7 * 4) = param_2;
          *(short *)(DAT_0040f588 + 2) = param_2;
          param_2 = param_2 + 1;
          FUN_00405fb0(unaff_EBP,1);
          iVar5 = iStack00000014;
        } while (1 < (int)DAT_0040f4d8);
        iVar6 = DAT_0040f4dc * 2;
        DAT_0040f4dc = DAT_0040f4dc + -1;
        *(undefined2 *)(DAT_0040f588 + -2 + iVar6) = *(undefined2 *)(DAT_0040f588 + 2);
        FUN_00405c70(param_4);
        FUN_00405bd0(unaff_EBP,(short)iVar5);
        return;
      }
      if (*(short *)(unaff_EBP + (int)this * 4) == 0) break;
      DAT_0040f4d8 = DAT_0040f4d8 + 1;
      *(short *)(DAT_0040f588 + DAT_0040f4d8 * 2) = (short)unaff_EBX;
      *(undefined1 *)((int)this + DAT_0040f58c) = in_AL;
      unaff_ESI = unaff_EBX;
    }
  } while( true );
}


