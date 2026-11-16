
/* ==== FUN_2001da81 @ 2001da81 ==== 
 * signature: undefined __fastcall FUN_2001da81(int param_1, int param_2, int param_3)
 * body: 2001da81-2001da8f
 */

void __fastcall FUN_2001da81(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1 * 0xa0;
  *(undefined4 *)(DAT_2003e370 + 0x118 + iVar3) = 0;
  iVar1 = AIL_get_preference(8);
  *(float *)(DAT_2003e370 + 0x114 + iVar3) = (float)iVar1 * 100.0;
  *(undefined4 *)(DAT_2003e370 + 0x10c + iVar3) = 0;
  *(undefined4 *)(DAT_2003e370 + 0x110 + iVar3) = 0;
  *(undefined1 *)(DAT_2003e370 + 0x8d + iVar3) = 0;
  *(undefined1 *)(DAT_2003e370 + 0x92 + iVar3) = 0;
  *(undefined1 *)(DAT_2003e370 + 0xb2 + iVar3) = 0;
  *(undefined1 *)(DAT_2003e370 + 0xcc + iVar3) = 0;
  *(undefined1 *)(DAT_2003e370 + 0xe7 + iVar3) = 0x28;
  *(undefined1 *)(DAT_2003e370 + 0xe9 + iVar3) = 0;
  *(undefined1 *)(DAT_2003e370 + 0xf0 + iVar3) = 0;
  *(undefined1 *)(DAT_2003e370 + 0xf1 + iVar3) = 0;
  *(undefined1 *)(DAT_2003e370 + 0x8c + iVar3) = 0;
  *(undefined1 *)(DAT_2003e370 + 0xac + iVar3) = 0;
  if (param_2 == 0x7f) {
    *(undefined1 *)(DAT_2003e370 + 0x93 + iVar3) = 100;
    *(undefined1 *)(DAT_2003e370 + 0x96 + iVar3) = 0x40;
    *(undefined1 *)(DAT_2003e370 + 0x97 + iVar3) = 0x7f;
  }
  if (param_3 != 0) {
    *(undefined4 *)(DAT_2003e370 + 0x7c + iVar3) = 0;
    *(undefined4 *)(DAT_2003e370 + 0x80 + iVar3) = 0;
    *(undefined4 *)(DAT_2003e370 + 0x84 + iVar3) = 0;
    uVar2 = FUN_2001da10(0,0,(uint)(param_1 == 9));
    *(undefined4 *)(DAT_2003e370 + 0x88 + iVar3) = uVar2;
  }
  return;
}


