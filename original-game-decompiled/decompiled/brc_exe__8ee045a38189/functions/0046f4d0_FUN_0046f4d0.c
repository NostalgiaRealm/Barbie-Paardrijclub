
/* ==== FUN_0046f4d0 @ 0046f4d0 ==== 
 * signature: undefined4 __fastcall FUN_0046f4d0(int * param_1)
 * body: 0046f4d0-0046f6cc
 */

uint __fastcall FUN_0046f4d0(int *param_1)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined2 extraout_var;
  int unaff_EBX;
  WORD unaff_BP;
  int unaff_ESI;
  int iVar6;
  int unaff_EDI;
  short sStack_40;
  short sStack_3e;
  uint uStack_3c;
  undefined4 uStack_28;
  short asStack_24 [2];
  short sStack_20;
  short sStack_1e;
  int local_1c;
  undefined1 auStack_18 [4];
  ushort uStack_14;
  short sStack_10;
  undefined4 *puStack_c;
  undefined2 *puStack_8;
  uint *puStack_4;
  
  uStack_3c = 0;
  iVar5 = *param_1;
  local_1c = iVar5;
  (**(code **)(iVar5 + 0x48))();
  (**(code **)(iVar5 + 100))(auStack_18,&stack0xffffffd4,&stack0xffffffd6,&local_1c);
  if (unaff_EBX == 0) {
    uVar4 = (**(code **)(iVar5 + 0x4c))();
    return uVar4 & 0xffff0000;
  }
  sStack_40 = (short)asStack_24;
  sStack_3e = (short)((uint)asStack_24 >> 0x10);
  iVar6 = (int)sStack_10;
  iVar5 = (int)(short)uStack_14;
  if ((((iVar5 < 0) || (iVar6 < 0)) || (sStack_40 <= iVar5)) || (sStack_3e <= iVar6)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    switch(unaff_BP) {
    case 1:
      uStack_3c = *(byte *)((iVar5 >> 3) + unaff_EBX + unaff_EDI * iVar6) >>
                  (7 - ((byte)uStack_14 & 7) & 0x1f) & 1;
      break;
    default:
      break;
    case 4:
      bVar1 = *(byte *)((iVar5 >> 1) + unaff_EBX + unaff_EDI * iVar6);
      if ((uStack_14 & 1) != 0) {
        bVar1 = bVar1 >> 4;
      }
      uStack_3c = bVar1 & 4;
      break;
    case 8:
      uStack_3c = (uint)*(byte *)(unaff_EDI * iVar6 + unaff_EBX + iVar5);
      break;
    case 0x10:
      uStack_3c = (uint)*(ushort *)(unaff_EBX + unaff_EDI * iVar6 + iVar5 * 2);
      break;
    case 0x20:
      uStack_3c = *(uint *)(unaff_EBX + unaff_EDI * iVar6 + iVar5 * 4);
    }
    if (puStack_4 != (uint *)0x0) {
      *puStack_4 = uStack_3c;
    }
    if ((puStack_c != (undefined4 *)0x0) || (puStack_8 != (undefined2 *)0x0)) {
      FUN_0046c780();
      FUN_0046cae0(&uStack_3c,param_1[5],param_1[5],unaff_BP,unaff_BP,&uStack_28);
    }
    if (puStack_c != (undefined4 *)0x0) {
      *puStack_c = uStack_28;
      *(short *)(puStack_c + 1) = asStack_24[0];
    }
    if (puStack_8 != (undefined2 *)0x0) {
      sVar3 = (**(code **)(unaff_ESI + 0x6c))(&sStack_20);
      if (sVar3 == 0) {
        *puStack_8 = 0;
      }
      else if (((sStack_20 == (short)uStack_28) && (sStack_1e == uStack_28._2_2_)) &&
              ((short)local_1c == asStack_24[0])) {
        *puStack_8 = 1;
      }
      else {
        *puStack_8 = 0;
      }
    }
    (**(code **)(unaff_ESI + 0x4c))();
    return CONCAT22(extraout_var,1);
  }
  uVar4 = (**(code **)(unaff_ESI + 0x4c))();
  return uVar4 & 0xffff0000;
}


