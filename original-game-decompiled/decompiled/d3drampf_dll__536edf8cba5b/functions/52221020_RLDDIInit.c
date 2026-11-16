
/* ==== RLDDIInit @ 52221020 ==== 
 * signature: undefined __cdecl RLDDIInit(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 52221020-52221057
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
RLDDIInit(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
         undefined4 *param_5)

{
                    /* 0x1020  16  RLDDIInit */
  _RLDDIRaise = param_4;
  RLDDIMalloc = param_1;
  RLDDIRealloc = param_2;
  RLDDIFree = param_3;
  FUN_52224b40();
  *param_5 = DAT_52248384;
  return;
}


