
/* ==== FUN_00403110 @ 00403110 ==== 
 * signature: undefined __thiscall FUN_00403110(void * this, int param_1, int param_2)
 * body: 00403110-0040362d
 */

void __thiscall FUN_00403110(void *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0xc);
  if (((iVar3 != 0) && (*(char *)((int)this + 0xc28) == '\0')) &&
     (*(int *)((int)this + 0xc14) != -1)) {
    if (((param_1 < 0xd4) && (0 < param_1)) &&
       ((param_2 < 0xa4 && ((0 < param_2 && (iVar3 != (int)this + 0x760)))))) {
      if (iVar3 == (int)this + 0x2ac) {
        return;
      }
      if (iVar3 == (int)this + 0x55c) {
        return;
      }
      if ((((200 < param_1 + 0x23) && (param_1 + -0x23 < 200)) && (0x5a < param_2 + 0x23)) &&
         (param_2 + -0x23 < 0x5a)) {
        *(undefined1 *)((int)this + 0xc28) = 1;
        return;
      }
    }
    if ((iVar3 == (int)this + 0x760) &&
       ((((param_1 < 0x8f && (0x1c < param_1)) && ((param_2 < 0x76 && (0x44 < param_2)))) ||
        ((((param_1 < 0xc4 && (0x76 < param_1)) && (param_2 < 0x59)) && (0x1d < param_2)))))) {
      if (*(int *)((int)this + 0xa4) == 0) {
        *(undefined1 *)((int)this + 0xc29) = 0;
        FUN_00402e20(this,&DAT_0040f1a4,'\0');
        *(undefined4 *)((int)this + 0x10) = 0;
        *(undefined4 *)((int)this + 0x14) = 0;
        *(undefined4 *)((int)this + 0xc) = 0;
        *(undefined4 *)((int)this + 4) = 0;
        *(undefined4 *)((int)this + 0x20) = 0xd4;
        *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x1c);
        *(undefined4 *)((int)this + 0xa4) = 1;
      }
      else {
        FUN_00402e20(this,&DAT_0040f1a4,'\0');
        *(undefined4 *)((int)this + 0xc) = 0;
        *(undefined4 *)((int)this + 0xa4) = 4;
      }
    }
    if (*(int *)((int)this + 0xa4) == 0) {
      *(int *)((int)this + 0x14) = (int)this + 0x4b0;
      iVar3 = param_1 + 0xf;
      *(int *)((int)this + 0x10) = (int)this + 0x200;
      *(int *)((int)this + 8) = (int)this + 0xa8;
      if (0x164 < iVar3) {
        if (((param_1 + -0xf < 0x164) && (0x31 < param_2 + 0xf)) && (param_2 + -0xf < 0x31)) {
          PlaySoundA(s_select_0040f268,*(HMODULE *)((int)this + 0x60),0x42015);
          *(int *)((int)this + 0xc) = (int)this + 0x154;
          return;
        }
        if (0x164 < iVar3) {
          if (((param_1 + -0xf < 0x164) && (0x54 < param_2 + 0xf)) && (param_2 + -0xf < 0x54)) {
            PlaySoundA(s_select_0040f268,*(HMODULE *)((int)this + 0x60),0x42015);
            *(int *)((int)this + 0xc) = (int)this + 0x404;
            return;
          }
          if (0x164 < iVar3) {
            if (((param_1 + -0xf < 0x164) && (0x72 < param_2 + 0xf)) && (param_2 + -0xf < 0x72)) {
              PlaySoundA(s_select_0040f268,*(HMODULE *)((int)this + 0x60),0x42015);
              *(int *)((int)this + 0xc) = (int)this + 0x80c;
              return;
            }
            if ((((0x164 < iVar3) && (param_1 + -0xf < 0x164)) && (0x95 < param_2 + 0xf)) &&
               (param_2 + -0xf < 0x95)) {
              PlaySoundA(s_select_0040f268,*(HMODULE *)((int)this + 0x60),0x42015);
              *(int *)((int)this + 0xc) = (int)this + 0x8b8;
              return;
            }
          }
        }
      }
      iVar1 = *(int *)((int)this + 0xc);
      if ((((iVar1 != (int)this + 0x2ac) && (iVar1 != (int)this + 0x358)) && (0xee < iVar3)) &&
         ((((param_1 + -0xf < 0xee && (0x86 < param_2 + 0xf)) && (param_2 + -0xf < 0x86)) ||
          ((((0xee < iVar3 && (param_1 + -0xf < 0xee)) && (0x68 < param_2 + 0xf)) &&
           (param_2 + -0xf < 0x68)))))) {
        PlaySoundA(s_bubbles_0040f258,*(HMODULE *)((int)this + 0x60),0x42015);
        *(int *)((int)this + 0xc) = (int)this + 0x2ac;
        *(undefined4 *)((int)this + 0x10) = 0;
        if ((*(int *)((int)this + 0xa48) != 0) && (iVar3 = 0, 0 < *(int *)((int)this + 0xa3c))) {
          do {
            piVar2 = *(int **)(*(int *)((int)this + 0xa48) + iVar3 * 4);
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 8))(piVar2);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)((int)this + 0xa3c));
        }
        *(undefined4 *)((int)this + 0xa48) = 0;
        *(undefined4 *)((int)this + 0xa2c) = 0;
        FUN_00402be0((void *)((int)this + 0xa14),s_wash_bmp_0040f0e4);
        *(undefined4 *)((int)this + 0xa3c) = 1;
        if (*(int *)((int)this + 0xa48) == 0) {
          FUN_00403db0((void *)((int)this + 0xa10));
          return;
        }
        FUN_00403f40((void *)((int)this + 0xa10));
        return;
      }
      if ((((0xf8 < iVar3) && (param_1 + -0xf < 0xf8)) &&
          ((0x4a < param_2 + 0xf &&
           (((param_2 + -0xf < 0x4a && (iVar1 != (int)this + 0x55c)) && (iVar1 != (int)this + 0x608)
            ))))) && (iVar1 != (int)this + 0x6b4)) {
        PlaySoundA(s_select_0040f268,*(HMODULE *)((int)this + 0x60),0x42015);
        *(int *)((int)this + 0xc) = (int)this + 0x55c;
        *(undefined4 *)((int)this + 0x14) = 0;
        return;
      }
      if (*(char *)((int)this + 0xc29) != '\0') {
        FUN_00402a60(&DAT_0040f1a8);
      }
      if (*(char *)((int)this + 0xc2a) != '\0') {
        FUN_00402a60(&DAT_0040f220);
      }
      if (*(char *)((int)this + 0xc2b) != '\0') {
        FUN_00402a60(&DAT_0040f218);
      }
      if (*(char *)((int)this + 0xc2c) != '\0') {
        FUN_00402a60(&DAT_0040f210);
      }
      if (*(char *)((int)this + 0xc2d) != '\0') {
        FUN_00402a60(s_carrot_0040f144);
      }
      if (*(char *)((int)this + 0xc2e) != '\0') {
        FUN_00402a60(s_apple_0040f16c);
      }
      if (*(char *)((int)this + 0xc2f) != '\0') {
        FUN_00402a60(s_strawberry_0040f104);
      }
      if (*(char *)((int)this + 0xc30) != '\0') {
        FUN_00402a60(s_sugar_0040f0fc);
      }
      if (*(char *)((int)this + 0xc31) != '\0') {
        FUN_00402a60(&DAT_0040f208);
      }
      *(undefined1 *)((int)this + 0xc31) = 0;
      *(undefined1 *)((int)this + 0xc30) = 0;
      *(undefined1 *)((int)this + 0xc2f) = 0;
      *(undefined1 *)((int)this + 0xc2e) = 0;
      *(undefined1 *)((int)this + 0xc2d) = 0;
      *(undefined1 *)((int)this + 0xc2c) = 0;
      *(undefined1 *)((int)this + 0xc2b) = 0;
      *(undefined1 *)((int)this + 0xc2a) = 0;
      *(undefined1 *)((int)this + 0xc29) = 0;
      *(int *)((int)this + 0xc) = (int)this + 0x760;
    }
  }
  return;
}


