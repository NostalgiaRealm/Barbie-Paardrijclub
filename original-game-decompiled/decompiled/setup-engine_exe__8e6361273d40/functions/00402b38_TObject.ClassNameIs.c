
/* ==== TObject.ClassNameIs @ 00402b38 ==== 
 * signature: undefined1 __register TObject.ClassNameIs(int param_1, int param_2)
 * body: 00402b38-00402b5e
 * note: Independently verified entry; input bytes unchanged. Evidence: TObject.ClassNameIs
 */

/* Independently verified entry; input bytes unchanged. Evidence: TObject.ClassNameIs */

undefined1 TObject_ClassNameIs(int param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  
  sVar2 = 0;
  if (param_2 != 0) {
    uVar1 = (uint)**(byte **)(param_1 + -0x1c);
    if (uVar1 == *(uint *)(param_2 + -4)) {
      do {
        sVar2 = (((*(byte **)(param_1 + -0x1c))[uVar1] ^ *(byte *)(param_2 + -1 + uVar1)) & 0xdf) *
                0x100;
        if ((char)((ushort)sVar2 >> 8) != '\0') goto LAB_00402b5b;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
      sVar2 = sVar2 + 1;
    }
  }
LAB_00402b5b:
  return (char)sVar2;
}


