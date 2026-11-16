
/* ==== FUN_54458680 @ 54458680 ==== 
 * signature: uint __cdecl FUN_54458680(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458680-544586c6
 */

uint __cdecl FUN_54458680(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5447593c +
                   ((int)((param_4 & param_2) << (DAT_544758c4 & 0x1f) | param_3 & param_1) >>
                   (DAT_544725c0 & 0x1f)) * 4);
  if (DAT_54475934 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}


