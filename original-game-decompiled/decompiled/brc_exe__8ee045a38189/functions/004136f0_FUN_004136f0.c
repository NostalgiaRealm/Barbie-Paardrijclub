
/* ==== FUN_004136f0 @ 004136f0 ==== 
 * signature: undefined __thiscall FUN_004136f0(void * this, byte * param_1)
 * body: 004136f0-00413c1d
 */

void __thiscall FUN_004136f0(void *this,byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  bool bVar6;
  
  FUN_0044c590(this,1);
  FUN_0044c7a0(this,1);
  FUN_0044c550(this,0xd);
  if (*(short *)((int)this + 0x404) == 0) {
    pbVar4 = &DAT_007f24d0;
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_00413750:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00413755;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_00413750;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00413755:
    if (iVar3 == 0) {
      FUN_004136d0(this,s_sign_in_00801fa4);
      return;
    }
    pbVar4 = &DAT_007f2750;
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_0041379b:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004137a0;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_0041379b;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_004137a0:
    if (iVar3 == 0) {
      FUN_004136d0(this,s_trailMusic_00801f98);
      return;
    }
    pbVar4 = &DAT_00801f90;
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_004137e6:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004137eb;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_004137e6;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_004137eb:
    if (iVar3 == 0) {
      FUN_004136d0(this,s_stablemusic_00801f84);
      return;
    }
    pcVar5 = "grooming";
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_00413831:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00413836;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_00413831;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00413836:
    if (iVar3 == 0) {
      FUN_004136d0(this,s_stablemusic_00801f84);
      return;
    }
    pcVar5 = "tackroom";
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_0041387c:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00413881;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_0041387c;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00413881:
    if (iVar3 == 0) {
      FUN_004136d0(this,s_stablemusic_00801f84);
      return;
    }
    pcVar5 = "bulletinboard";
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_004138c7:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004138cc;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_004138c7;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_004138cc:
    if (iVar3 == 0) {
      FUN_004136d0(this,s_stablemusic_00801f84);
      return;
    }
    pbVar4 = &DAT_007f2bd0;
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_00413912:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00413917;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_00413912;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00413917:
    if (iVar3 == 0) {
      FUN_004136d0(this,s_trailMusic_00801f98);
      return;
    }
    pcVar5 = "rabbitE";
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_0041395d:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00413962;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_0041395d;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00413962:
    if (iVar3 == 0) {
      if (*(short *)((int)this + 0x314) == 0) {
        FUN_004136d0(this,s_nonmissionMusic_00801f74);
        return;
      }
      FUN_004136d0(this,s_trailMusic_00801f98);
      return;
    }
    pcVar5 = "rainbowS";
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_004139c4:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004139c9;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_004139c4;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_004139c9:
    if (iVar3 == 0) {
      FUN_004136d0(this,s_trailMusic_00801f98);
      return;
    }
    pcVar5 = "beachE";
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_00413a0f:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00413a14;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_00413a0f;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00413a14:
    if (iVar3 == 0) {
      FUN_004136d0(this,s_trailMusic_00801f98);
      return;
    }
    pcVar5 = "bridgeS";
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_00413a5a:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00413a5f;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_00413a5a;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00413a5f:
    if (iVar3 == 0) {
      FUN_004136d0(this,s_trailMusic_00801f98);
      return;
    }
    pbVar4 = &DAT_007f2650;
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_00413aa5:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00413aaa;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_00413aa5;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00413aaa:
    if (iVar3 == 0) {
      FUN_004136d0(this,s_trailMusic_00801f98);
      return;
    }
    pcVar5 = "applesort";
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_00413af0:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00413af5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_00413af0;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00413af5:
    if (iVar3 != 0) {
      pcVar5 = "vinegame";
      pbVar2 = param_1;
      do {
        bVar1 = *pbVar2;
        bVar6 = bVar1 < (byte)*pcVar5;
        if (bVar1 != *pcVar5) {
LAB_00413b2c:
          iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_00413b31;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar6 = bVar1 < (byte)pcVar5[1];
        if (bVar1 != pcVar5[1]) goto LAB_00413b2c;
        pbVar2 = pbVar2 + 2;
        pcVar5 = pcVar5 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_00413b31:
      if (iVar3 != 0) {
        pcVar5 = "leapfrog";
        pbVar2 = param_1;
        do {
          bVar1 = *pbVar2;
          bVar6 = bVar1 < (byte)*pcVar5;
          if (bVar1 != *pcVar5) {
LAB_00413b68:
            iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_00413b6d;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar2[1];
          bVar6 = bVar1 < (byte)pcVar5[1];
          if (bVar1 != pcVar5[1]) goto LAB_00413b68;
          pbVar2 = pbVar2 + 2;
          pcVar5 = pcVar5 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_00413b6d:
        if (iVar3 != 0) {
          pcVar5 = "wishingL";
          pbVar2 = param_1;
          do {
            bVar1 = *pbVar2;
            bVar6 = bVar1 < (byte)*pcVar5;
            if (bVar1 != *pcVar5) {
LAB_00413ba4:
              iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
              goto LAB_00413ba9;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar2[1];
            bVar6 = bVar1 < (byte)pcVar5[1];
            if (bVar1 != pcVar5[1]) goto LAB_00413ba4;
            pbVar2 = pbVar2 + 2;
            pcVar5 = pcVar5 + 2;
          } while (bVar1 != 0);
          iVar3 = 0;
LAB_00413ba9:
          if (iVar3 == 0) {
            FUN_004136d0(this,s_hiddenmusic_00801f68);
            return;
          }
          pcVar5 = "cottageL";
          do {
            bVar1 = *param_1;
            bVar6 = bVar1 < (byte)*pcVar5;
            if (bVar1 != *pcVar5) {
LAB_00413bef:
              iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
              goto LAB_00413bf4;
            }
            if (bVar1 == 0) break;
            bVar1 = param_1[1];
            bVar6 = bVar1 < (byte)pcVar5[1];
            if (bVar1 != pcVar5[1]) goto LAB_00413bef;
            param_1 = param_1 + 2;
            pcVar5 = pcVar5 + 2;
          } while (bVar1 != 0);
          iVar3 = 0;
LAB_00413bf4:
          if (iVar3 != 0) {
            return;
          }
          FUN_004136d0(this,s_hiddenmusic_00801f68);
          return;
        }
      }
    }
    FUN_004136d0(this,s_gamemusic_00801f5c);
  }
  return;
}


