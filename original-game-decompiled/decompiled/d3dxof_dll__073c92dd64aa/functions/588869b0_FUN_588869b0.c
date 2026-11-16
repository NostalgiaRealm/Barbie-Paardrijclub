
/* ==== FUN_588869b0 @ 588869b0 ==== 
 * signature: undefined4 __stdcall FUN_588869b0(void)
 * body: 588869b0-58886bfe
 */

undefined4 FUN_588869b0(void)

{
  undefined1 *puVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  DAT_5889809c = 0;
  do {
    uVar3 = FUN_58885340(DAT_58898088);
    if (uVar3 == 0xffffffff) {
      return 0xff;
    }
    if (uVar3 == 0x22) {
      puVar1 = &DAT_5889beb8 + DAT_5889809c;
      DAT_5889809c = DAT_5889809c + 1;
      *puVar1 = 0;
      DAT_5889e8d0 = FUN_58885b50(&DAT_5889beb8);
      return 2;
    }
    if (uVar3 == 0x5c) {
      uVar3 = FUN_58885340(DAT_58898088);
      if (uVar3 == 0xffffffff) {
        return 0xff;
      }
      if (uVar3 == 0x6e) {
        uVar3 = 10;
      }
      else if (uVar3 == 0x74) {
        uVar3 = 9;
      }
      else if (uVar3 == 0x76) {
        uVar3 = 0xb;
      }
      else if (uVar3 == 0x62) {
        uVar3 = 8;
      }
      else if (uVar3 == 0x72) {
        uVar3 = 0xd;
      }
      else if (uVar3 == 0x66) {
        uVar3 = 0xc;
      }
      else if (uVar3 == 0x65) {
        uVar3 = 0x1b;
      }
      else if (uVar3 == 0x30) {
        bVar2 = false;
        uVar3 = 0;
        uVar4 = FUN_58885340(DAT_58898088);
        if (uVar4 == 0xffffffff) {
LAB_58886ac7:
          bVar2 = true;
          FUN_588855f0(uVar4,DAT_58898088);
        }
        else {
          if (DAT_588984ec < 2) {
            uVar5 = *(ushort *)(PTR_DAT_588982e0 + uVar4 * 2) & 4;
          }
          else {
            uVar5 = FUN_5888c420(uVar4,4);
          }
          if (((uVar5 == 0) || (uVar4 == 0x38)) || (uVar4 == 0x39)) goto LAB_58886ac7;
          uVar3 = uVar4 - 0x30;
        }
        if ((bVar2) || (uVar4 = FUN_58885340(DAT_58898088), uVar4 == 0xffffffff)) {
LAB_58886b27:
          bVar2 = true;
          FUN_588855f0(uVar4,DAT_58898088);
        }
        else {
          if (DAT_588984ec < 2) {
            uVar5 = *(ushort *)(PTR_DAT_588982e0 + uVar4 * 2) & 4;
          }
          else {
            uVar5 = FUN_5888c420(uVar4,4);
          }
          if (((uVar5 == 0) || (uVar4 == 0x38)) || (uVar4 == 0x39)) goto LAB_58886b27;
          uVar3 = (uVar4 - 0x30) + uVar3 * 8;
          bVar2 = false;
        }
        if ((!bVar2) && (uVar4 = FUN_58885340(DAT_58898088), uVar4 != 0xffffffff)) {
          if (DAT_588984ec < 2) {
            uVar5 = *(ushort *)(PTR_DAT_588982e0 + uVar4 * 2) & 4;
          }
          else {
            uVar5 = FUN_5888c420(uVar4,4);
          }
          if (((uVar5 != 0) && (uVar4 != 0x38)) && (uVar4 != 0x39)) {
            uVar3 = (uVar4 - 0x30) + uVar3 * 8;
            goto LAB_58886b96;
          }
        }
        FUN_588855f0(uVar4,DAT_58898088);
      }
    }
LAB_58886b96:
    if (DAT_5889809c < 0x1ff) {
      (&DAT_5889beb8)[DAT_5889809c] = (char)uVar3;
      DAT_5889809c = DAT_5889809c + 1;
    }
  } while( true );
}


