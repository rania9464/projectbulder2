object Form1: TForm1
  Left = 0
  Top = 0
  Caption = 'DevineLeNombre'
  ClientHeight = 284
  ClientWidth = 519
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  Position = poScreenCenter
  OnCreate = FormCreate
  TextHeight = 15
  object LabelTitle: TLabel
    Left = 176
    Top = 24
    Width = 217
    Height = 17
    Caption = 'Devine le nombre secret !'
  end
  object LabelInstr: TLabel
    Left = 78
    Top = 88
    Width = 173
    Height = 15
    Caption = 'Entrez un nombre entre 1 et 100 :'
  end
  object LabelMessage: TLabel
    Left = 150
    Top = 232
    Width = 90
    Height = 15
  end
  object LabelEssais: TLabel
    Left = 78
    Top = 232
    Width = 45
    Height = 15
    Caption = 'Essais : 0'
  end
  object EditNombre: TEdit
    Left = 285
    Top = 85
    Width = 121
    Height = 23
    TabOrder = 0
    OnKeyPress = EditNombreKeyPress
  end
  object BtnEssayer: TButton
    Left = 176
    Top = 152
    Width = 75
    Height = 25
    Caption = 'Essayer'
    TabOrder = 1
    OnClick = BtnEssayerClick
  end
  object BtnRejouer: TButton
    Left = 285
    Top = 152
    Width = 75
    Height = 25
    Caption = 'Rejouer'
    TabOrder = 2
    OnClick = BtnRejouerClick
  end
end
