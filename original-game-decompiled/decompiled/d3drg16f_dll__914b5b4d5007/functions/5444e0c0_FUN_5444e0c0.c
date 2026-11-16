
/* ==== FUN_5444e0c0 @ 5444e0c0 ==== 
 * signature: undefined4 __cdecl FUN_5444e0c0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e0c0-5444e0ee
 */

undefined4 __cdecl FUN_5444e0c0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5447582c +
          ((int)((param_4 & param_2) << (DAT_544757b4 & 0x1f) | param_3 & param_1) >>
          (DAT_54472578 & 0x1f)) * 4);
}


