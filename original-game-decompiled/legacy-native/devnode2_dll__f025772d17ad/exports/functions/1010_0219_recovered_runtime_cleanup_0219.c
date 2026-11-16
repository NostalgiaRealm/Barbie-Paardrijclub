
/* ==== recovered_runtime_cleanup_0219 @ 1010:0219 ==== 
 * signature: undefined __cdecl16near recovered_runtime_cleanup_0219(void)
 * body: 1010:0219-1010:0241
 * note: DOS interrupt-vector restoration cleanup ends RET0241. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x10100237) */
/* DOS interrupt-vector restoration cleanup ends RET0241. Analyst recovery name; not an authored
   symbol. */

void __cdecl16near recovered_runtime_cleanup_0219(void)

{
  code *pcVar1;
  
                    /* DOS interrupt-vector restoration cleanup ends RET0241 */
  if (DAT_1020_00ee != 0) {
    (*DAT_1020_00ec)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


