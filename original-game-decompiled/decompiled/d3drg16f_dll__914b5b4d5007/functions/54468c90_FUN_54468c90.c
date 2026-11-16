
/* ==== FUN_54468c90 @ 54468c90 ==== 
 * signature: ulonglong __stdcall FUN_54468c90(void)
 * body: 54468c90-54468cf2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_54468c90(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  DAT_5447857c = DAT_5447857c + _DAT_5447859c;
  DAT_54478584 = DAT_54478584 + _DAT_544785a4;
  bVar1 = *(byte *)((((DAT_54478584 & _DAT_544785b8) << ((byte)DAT_544785bc & 0x1f) |
                     DAT_5447857c & _DAT_544785b4) >> 10) + DAT_5447853c);
  uVar2 = *(undefined4 *)(DAT_54478540 + (uint)bVar1 * 4);
  uVar3 = (undefined1)((uint)uVar2 >> 8);
  return (ulonglong)
         CONCAT24(CONCAT11(uVar3,-(bVar1 != (byte)DAT_544786e4)),
                  CONCAT22((short)uVar2,CONCAT11(uVar3,(char)((uint)uVar2 >> 0x10))));
}


