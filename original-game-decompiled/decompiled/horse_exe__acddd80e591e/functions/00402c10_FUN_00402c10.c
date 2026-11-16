
/* ==== FUN_00402c10 @ 00402c10 ==== 
 * signature: undefined __thiscall FUN_00402c10(void * this, int * param_1, int * param_2, int param_3)
 * body: 00402c10-00402e1c
 */

void __thiscall FUN_00402c10(void *this,int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)((int)this + 0xc);
  iVar1 = (int)this + 0x55c;
  if (((iVar2 == iVar1) || (iVar2 == (int)this + 0x608)) || (iVar2 == (int)this + 0x6b4)) {
    if (param_3 != 1) {
      iVar2 = param_2[1];
      if ((param_1[1] + 2 <= iVar2) &&
         (iVar3 = *param_2, uVar4 = iVar3 - *param_1 >> 0x1f,
         (int)((iVar3 - *param_1 ^ uVar4) - uVar4) < 5)) {
        if (((iVar3 < 0x8a) && (((0x6a < iVar3 && (iVar2 < 0x4e)) && (0x3a < iVar2)))) ||
           ((((iVar3 < 0x92 && (0x80 < iVar3)) && (iVar2 < 0x3c)) && (0x2a < iVar2)))) {
          PlaySoundA(&DAT_0040f260,*(HMODULE *)((int)this + 0x60),0x42015);
          *(undefined1 *)((int)this + 0xc2c) = 1;
          *(int *)((int)this + 0xc) = (int)this + 0x6b4;
          return;
        }
        if (((((iVar3 < 0x8c) && (0x1e < iVar3)) && ((iVar2 < 0x6e && (0x32 < iVar2)))) ||
            ((((iVar3 < 0x3f && (0x23 < iVar3)) && (iVar2 < 0xa6)) && (0x60 < iVar2)))) ||
           (((iVar3 < 0x8f && (0x68 < iVar3)) && ((iVar2 < 0xa5 && (0x6c < iVar2)))))) {
          PlaySoundA(&DAT_0040f260,*(HMODULE *)((int)this + 0x60),0x42015);
          *(int *)((int)this + 0xc) = iVar1;
          *(undefined1 *)((int)this + 0xc2a) = 1;
          return;
        }
        if (((iVar3 < 0x12) && (0xc < iVar3)) && ((iVar2 < 0x8c && (0x53 < iVar2)))) {
          FUN_00402e20(this,&DAT_0040f260,'\0');
          *(undefined1 *)((int)this + 0xc2b) = 1;
          *(int *)((int)this + 0xc) = (int)this + 0x608;
          return;
        }
      }
    }
    *(int *)((int)this + 0xc) = iVar1;
    return;
  }
  if ((iVar2 == (int)this + 0x2ac) || (iVar2 == (int)this + 0x358)) {
    if ((0xcc < *param_2) || (0x9c < param_2[1])) {
LAB_00402dc0:
      PlaySoundA((LPCSTR)0x0,*(HMODULE *)((int)this + 0x60),0x42015);
      *(int *)((int)this + 0xc) = (int)this + 0x2ac;
      return;
    }
    if (param_3 == -1) {
      *(int *)((int)this + 8) = (int)this + 0xa10;
    }
    else {
      if (param_3 == 0) {
        PlaySoundA(s_bubbles_0040f258,*(HMODULE *)((int)this + 0x60),0x4201d);
        *(int *)((int)this + 0xc) = (int)this + 0x358;
        FUN_00402e50((int)this);
        return;
      }
      if (param_3 == 1) goto LAB_00402dc0;
    }
  }
  return;
}


