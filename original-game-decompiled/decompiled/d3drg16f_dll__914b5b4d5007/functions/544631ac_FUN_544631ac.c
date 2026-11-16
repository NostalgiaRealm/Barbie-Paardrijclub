
/* ==== FUN_544631ac @ 544631ac ==== 
 * signature: ulonglong __stdcall FUN_544631ac(void)
 * body: 544631ac-5446320e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_544631ac(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  DAT_54478064 = DAT_54478064 + _DAT_54478084;
  DAT_5447806c = DAT_5447806c + _DAT_5447808c;
  bVar1 = *(byte *)((((DAT_5447806c & _DAT_544780a0) << ((byte)DAT_544780a4 & 0x1f) |
                     DAT_54478064 & _DAT_5447809c) >> 10) + DAT_5447801c);
  uVar2 = *(undefined4 *)(DAT_54478020 + (uint)bVar1 * 4);
  uVar3 = (undefined1)((uint)uVar2 >> 8);
  return (ulonglong)
         CONCAT24(CONCAT11(uVar3,-(bVar1 != (byte)DAT_544781ec)),
                  CONCAT22((short)uVar2,CONCAT11(uVar3,(char)((uint)uVar2 >> 0x10))));
}


