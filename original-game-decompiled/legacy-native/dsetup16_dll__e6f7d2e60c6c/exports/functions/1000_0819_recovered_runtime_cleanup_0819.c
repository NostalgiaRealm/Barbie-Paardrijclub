
/* ==== recovered_runtime_cleanup_0819 @ 1000:0819 ==== 
 * signature: undefined __cdecl16near recovered_runtime_cleanup_0819(void)
 * body: 1000:0819-1000:0841
 * note: DOS interrupt-vector restoration cleanup ends RET0841. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x10000837) */
/* DOS interrupt-vector restoration cleanup ends RET0841. Analyst recovery name; not an authored
   symbol. */

void __cdecl16near recovered_runtime_cleanup_0819(void)

{
  code *pcVar1;
  
                    /* DOS interrupt-vector restoration cleanup ends RET0841 */
  if (DAT_1020_012e != 0) {
    (*DAT_1020_012c)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


