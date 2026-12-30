//---------------------------------------------------------------------------

#ifndef ScriptUtilsH
#define ScriptUtilsH
//---------------------------------------------------------------------------

AnsiString __fastcall DecodeMimeHeader(AnsiString value, bool ToUtf8=false);
AnsiString __fastcall NormalizeUtf8Punctuation(AnsiString utf8Value);
AnsiString __fastcall RecodeString(AnsiString S, UINT FromCP, UINT ToCP);
void __fastcall TrimUtf8Tail(char *S);

#endif
