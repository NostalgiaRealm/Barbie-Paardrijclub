
/* ==== FUN_5444e110 @ 5444e110 ==== 
 * signature: uint __cdecl FUN_5444e110(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e110-5444e14f
 */

uint __cdecl FUN_5444e110(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446982c +
                   ((int)((param_2 & param_4) << (DAT_544697b4 & 0x1f) | param_1 & param_3) >>
                   (DAT_54466578 & 0x1f)) * 4);
  if (DAT_54469824 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}


